import Combine
import SwiftUI
import EOFCore

struct RecentItem: Codable, Identifiable, Equatable {
    var id: String { path }

    /// What makes two entries the same file to the user: its name and where it lives. Paths
    /// are not enough: a file reopened from another app or provider can come back under a new one.
    var key: String { name.lowercased() + "\u{1F}" + place }

    static func key(for url: URL) -> String {
        url.lastPathComponent.lowercased() + "\u{1F}" + FileAccess.displayLocation(url)
    }

    /// A short place name, worked out again from the path so older entries get the new labels.
    var place: String {
        let place = FileAccess.displayLocation(URL(fileURLWithPath: path))
        // "Other App's Folder" from Another App says the same thing twice.
        return title == name ? place : ""
    }

    /// The name to show, which differs from the file name only for another app's top folder.
    var title: String { FileAccess.displayName(URL(fileURLWithPath: path)) }
    var name: String
    var path: String
    var location: String
    var bookmark: Data
    /// Kept so lists saved by earlier versions, which also remembered folders, still decode.
    var isFolder: Bool
}

struct AppAlert: Identifiable {
    let id = UUID()
    var title: String
    var message: String
}

final class AppModel: ObservableObject {
    static let shared = AppModel()

    @Published var documents: [EditorDocument] = []
    @Published var recents: [RecentItem] = []
    @Published var alert: AppAlert?
    /// Files being read, for the progress shown at the top of the window.
    @Published private(set) var loading: LoadProgress?
    /// A document whose closing needs the user's confirmation because text would be lost.
    @Published var pendingClose: EditorDocument?
    /// Increments once gentle usage thresholds are met so the focused window may ask StoreKit for a rating.
    @Published private(set) var reviewPromptRequestID = 0
    /// The window the user last worked in. Opening a file or a new document lands here.
    weak var focusedWindow: WindowState?
    private var windowRefs: [WeakWindow] = []

    private struct WeakWindow {
        weak var value: WindowState?
    }

    var windows: [WindowState] { windowRefs.compactMap(\.value) }

    private let settings = AppSettings.shared
    private let defaults = UserDefaults.standard
    private var reviewPolicy = ReviewPromptPolicy()
    private static let reviewPolicyKey = "reviewPromptPolicy"
    private var untitledCounter = 0
    private var loadingPaths = Set<String>()
    /// Files load one at a time, so several opened together appear in the order they were asked for.
    private let loadQueue = DispatchQueue(label: "moe.luoling.eof.load", qos: .userInitiated)

    /// Puts a document where another one is in a window's tabs, for dragging tabs into order.
    func moveDocument(_ id: EditorDocument.ID, to target: EditorDocument.ID, in window: WindowState) {
        guard let from = window.documentIDs.firstIndex(of: id),
              let to = window.documentIDs.firstIndex(of: target), from != to else { return }
        window.documentIDs.move(fromOffsets: IndexSet(integer: from), toOffset: to > from ? to + 1 : to)
    }

    /// A window's tabs, in order.
    func documents(in window: WindowState) -> [EditorDocument] {
        let byID = Dictionary(documents.map { ($0.id, $0) }, uniquingKeysWith: { first, _ in first })
        return window.documentIDs.compactMap { byID[$0] }
    }

    func document(_ id: EditorDocument.ID?) -> EditorDocument? {
        guard let id else { return nil }
        return documents.first { $0.id == id }
    }

    func register(_ window: WindowState) {
        windowRefs.removeAll { $0.value == nil || $0.value === window }
        windowRefs.append(WeakWindow(value: window))
        if focusedWindow == nil { focusedWindow = window }
        adoptOrphans(into: window)
    }

    /// Gives documents whose window was closed to `window`, so they stay reachable.
    func adoptOrphans(into window: WindowState) {
        let owned = Set(windows.flatMap(\.documentIDs))
        let orphans = documents.map(\.id).filter { !owned.contains($0) }
        guard !orphans.isEmpty else { return }
        window.documentIDs.append(contentsOf: orphans)
        if window.primaryID == nil, let first = orphans.first {
            window.primaryID = first
        }
    }

    /// Adds a document to a window's tabs without showing it, unless another window has it.
    private func add(_ id: EditorDocument.ID, to window: WindowState?) {
        guard let window = window ?? focusedWindow ?? windows.first else { return }
        guard !windows.contains(where: { $0.documentIDs.contains(id) }) else { return }
        window.documentIDs.append(id)
    }

    /// Takes a document out of a window's tabs. A window that showed it shows a neighbouring tab.
    private func detach(_ id: EditorDocument.ID, from window: WindowState) {
        let index = window.documentIDs.firstIndex(of: id)
        if let index { window.documentIDs.remove(at: index) }
        if window.primaryID == id {
            let ids = window.documentIDs
            let split = min(index ?? ids.count, ids.count)
            window.primaryID = (Array(ids[split...]) + ids[..<split].reversed()).first
        }
        if window.primaryID == nil { window.compactColumn = .sidebar }
    }

    func isVisible(_ id: EditorDocument.ID) -> Bool {
        windows.contains { $0.shows(id) }
    }

    private init() {
        if let data = defaults.data(forKey: "recents"), let items = try? JSONDecoder().decode([RecentItem].self, from: data) {
            // Earlier versions also remembered folders, which EOF no longer opens.
            recents = items.filter { !$0.isFolder }
        }
        if let data = defaults.data(forKey: Self.reviewPolicyKey),
           let stored = try? JSONDecoder().decode(ReviewPromptPolicy.self, from: data) {
            reviewPolicy = stored
        }
        if reviewPolicy.noteLaunch(now: Date()) {
            persistReviewPolicy()
        }
        // A file's edits moved to or out of a draft: the session must point at it before a crash.
        NotificationCenter.default.addObserver(forName: EditorDocument.draftDidChange, object: nil, queue: .main) { [weak self] _ in
            self?.scheduleSessionSave()
        }
    }

    // MARK: - In-app review prompt

    private static var appVersion: String {
        Bundle.main.infoDictionary?["CFBundleShortVersionString"] as? String ?? ""
    }

    /// Counts a completed user action (opening or saving a file) towards the gentle rating prompt.
    func recordReviewAction() {
        let now = Date()
        reviewPolicy.recordAction(now: now)
        persistReviewPolicy()
        if reviewPolicy.shouldPrompt(version: Self.appVersion, now: now) {
            reviewPromptRequestID += 1
        }
    }

    /// Consumes a pending review request so StoreKit is asked at most once per version and cooldown.
    func consumeReviewPrompt() -> Bool {
        let now = Date()
        let version = Self.appVersion
        guard reviewPolicy.shouldPrompt(version: version, now: now) else { return false }
        reviewPolicy.markPrompted(version: version, now: now)
        persistReviewPolicy()
        return true
    }

    private func persistReviewPolicy() {
        defaults.set(try? JSONEncoder().encode(reviewPolicy), forKey: Self.reviewPolicyKey)
    }

    // MARK: - Documents

    /// Shows the document in a window: the given one, or where the user last worked. One that
    /// belongs to another window moves here on its own, and that window keeps its other tabs.
    func activate(_ document: EditorDocument, in window: WindowState? = nil) {
        guard let window = window ?? focusedWindow ?? windows.first else { return }
        focusedWindow = window
        let id = document.id
        for other in windows where other !== window && other.documentIDs.contains(id) {
            detach(id, from: other)
        }
        if !window.documentIDs.contains(id) { window.documentIDs.append(id) }
        window.primaryID = id
        window.compactColumn = .detail
        document.checkForExternalChange()
    }

    @discardableResult
    func newDocument(text: String = "", name: String? = nil, in window: WindowState? = nil) -> EditorDocument {
        if let window { focusedWindow = window }
        untitledCounter += 1
        let title = name ?? (untitledCounter == 1 ? String(localized: "Untitled") : String(localized: "Untitled \(untitledCounter)"))
        let document = EditorDocument(untitled: title, text: text)
        documents.append(document)
        activate(document)
        add(document.id, to: window)
        if !text.isEmpty { document.markEdited() }
        scheduleSessionSave()
        return document
    }

    /// Opens a file, or switches to it when it is already open. `selecting` moves the caret afterwards.
    func open(_ url: URL, selecting range: NSRange? = nil, activate shouldActivate: Bool = true, in window: WindowState? = nil) {
        let target = url.standardizedFileURL
        // Remember where the request came from: loading finishes later.
        let destination = window ?? focusedWindow
        if let existing = documents.first(where: { $0.url?.standardizedFileURL == target }) {
            if shouldActivate { activate(existing, in: destination) }
            if let range { DispatchQueue.main.async { existing.controller.select(range, focus: false) } }
            return
        }
        guard loadingPaths.insert(target.path).inserted else { return }
        beginLoading(url.lastPathComponent)
        let fallbacks = (settings.defaultEncoding, settings.defaultLineEnding)
        let theme = EditorController.currentTheme()
        loadQueue.async {
            let result = Result { try LoadedFile.load(url, defaults: fallbacks) }
            // Parse for the editor here as well: for a large file this is most of the work.
            var prepared: PreparedEditorState?
            if case .success(let loaded) = result, let text = loaded.text {
                prepared = PreparedEditorState.prepare(
                    text: text, language: loaded.language, filename: url.lastPathComponent,
                    highlighting: (text as NSString).length <= LoadedFile.highlightLimit, theme: theme
                )
            }
            // Bookmarks are slow to make; make this file's one here, once.
            let bookmark = (try? result.get()) == nil ? nil : FileAccess.bookmark(for: url)
            DispatchQueue.main.async {
                self.loadingPaths.remove(target.path)
                self.finishLoading()
                switch result {
                case .success(let loaded):
                    let document = EditorDocument(url: url, loaded: loaded)
                    document.preparedState = prepared
                    document.bookmark = bookmark
                    self.documents.append(document)
                    if shouldActivate {
                        self.activate(document, in: destination)
                    } else {
                        self.add(document.id, to: destination)
                    }
                    self.remember(url, bookmark: bookmark)
                    self.recordReviewAction()
                    if let range { DispatchQueue.main.async { document.controller.select(range, focus: false) } }
                    self.scheduleSessionSave()
                case .failure(let error):
                    self.alert = AppAlert(title: String(localized: "Could Not Open “\(url.lastPathComponent)”"), message: error.localizedDescription)
                }
            }
        }
    }

    // MARK: - Loading progress

    private func beginLoading(_ name: String?, count: Int = 1) {
        var progress = loading ?? LoadProgress(name: name, done: 0, total: 0)
        progress.total += count
        if let name { progress.name = name }
        loading = progress
    }

    private func finishLoading(count: Int = 1) {
        guard var progress = loading else { return }
        progress.done += count
        loading = progress.done >= progress.total ? nil : progress
    }

    /// Opens what the system hands over. EOF opens files only; a folder gets an explanation.
    func openAny(_ url: URL) {
        let isDirectory = FileAccess.withAccess(url) { (try? url.resourceValues(forKeys: [.isDirectoryKey]).isDirectory) ?? false }
        if isDirectory {
            alert = AppAlert(title: String(localized: "Could Not Open “\(url.lastPathComponent)”"), message: String(localized: "EOF opens files, not folders. Open a file from the folder instead."))
        } else {
            open(url)
        }
    }

    func close(_ document: EditorDocument) {
        document.autosave()
        // Closing is the user's choice; a prompt has already asked when that drops unsaved text.
        document.discardDraft()
        guard let index = documents.firstIndex(where: { $0.id == document.id }) else { return }
        documents.remove(at: index)
        for window in windows where window.documentIDs.contains(document.id) || window.shows(document.id) {
            detach(document.id, from: window)
        }
        scheduleSessionSave()
    }

    /// Closes the document, asking first when that would discard unsaved text.
    func requestClose(_ document: EditorDocument) {
        document.autosave()
        if closingLosesWork(document) {
            pendingClose = document
        } else {
            close(document)
        }
    }

    /// Closes the window's other tabs. Tabs whose text is not saved anywhere stay, since closing
    /// them would lose it.
    func closeOthers(keeping document: EditorDocument, in window: WindowState) {
        for other in documents(in: window) where other.id != document.id && !closingLosesWork(other) {
            close(other)
        }
    }

    /// True when closing would throw away text that exists nowhere else.
    func closingLosesWork(_ document: EditorDocument) -> Bool {
        if document.isBinary { return false }
        if document.isUntitled { return document.isDirty && !document.text.isEmpty }
        return document.isDirty && (document.saveError != nil || document.hasConflict || !settings.autosave)
    }

    func saveAll() {
        for document in documents { document.autosave() }
        saveSession()
    }

    func checkExternalChanges() {
        for document in documents where isVisible(document.id) { document.checkForExternalChange() }
    }

    // MARK: - Recents

    private func remember(_ url: URL, bookmark: Data?) {
        guard let bookmark else { return }
        let item = RecentItem(name: url.lastPathComponent, path: url.standardizedFileURL.path, location: FileAccess.displayLocation(url), bookmark: bookmark, isFolder: false)
        recents.removeAll { $0.path == item.path || $0.key == item.key }
        recents.insert(item, at: 0)
        if recents.count > 30 { recents.removeLast(recents.count - 30) }
        persistRecents()
    }

    func openRecent(_ item: RecentItem, in window: WindowState? = nil) {
        if let window { focusedWindow = window }
        guard let url = FileAccess.resolve(item.bookmark), FileAccess.exists(url) else {
            recents.removeAll { $0.id == item.id }
            persistRecents()
            alert = AppAlert(title: String(localized: "File Not Found"), message: String(localized: "“\(item.name)” was moved or deleted."))
            return
        }
        open(url, in: window)
    }

    func removeRecent(_ item: RecentItem) {
        recents.removeAll { $0.id == item.id }
        persistRecents()
    }

    func clearRecents() {
        recents = []
        persistRecents()
    }

    private func persistRecents() {
        defaults.set(try? JSONEncoder().encode(recents), forKey: "recents")
    }

    // MARK: - Session

    private struct Session: Codable {
        struct Entry: Codable {
            var bookmark: Data?
            var draftID: String?
            var name: String
        }

        var entries: [Entry]
        var active: Int?
    }

    private var sessionSaveWork: DispatchWorkItem?

    /// Saves the session shortly, once, however many documents open or close in the meantime.
    func scheduleSessionSave() {
        sessionSaveWork?.cancel()
        let work = DispatchWorkItem { [weak self] in self?.saveSession() }
        sessionSaveWork = work
        DispatchQueue.main.asyncAfter(deadline: .now() + 0.5, execute: work)
    }

    func saveSession() {
        sessionSaveWork?.cancel()
        sessionSaveWork = nil
        // Until the last session is back, saving would replace it with what is open so far. The
        // scene can go inactive at launch, before the window has even asked for the session.
        guard didRestore, !isRestoring else { return }
        var entries: [Session.Entry] = []
        var active: Int?
        // Window by window, so tabs come back in the order the user arranged them.
        let ordered = windows.flatMap { documents(in: $0) }
        let rest = documents.filter { document in !ordered.contains { $0 === document } }
        for document in ordered + rest {
            if let url = document.url {
                if document.bookmark == nil { document.bookmark = FileAccess.bookmark(for: url) }
                guard let bookmark = document.bookmark else { continue }
                entries.append(Session.Entry(bookmark: bookmark, draftID: document.draftID, name: document.name))
            } else if let draftID = document.draftID {
                entries.append(Session.Entry(bookmark: nil, draftID: draftID, name: document.name))
            } else {
                continue
            }
            if document.id == focusedWindow?.primaryID { active = entries.count - 1 }
        }
        let session = Session(entries: entries, active: active)
        #if DEBUG
        AppModel.sessionLog.append("save: \(entries.count) entries")
        #endif
        defaults.set(try? JSONEncoder().encode(session), forKey: "session")
    }

    private var didRestore = false

    /// For launches that open their own files instead of the last session: saving may start.
    func skipSessionRestore() {
        didRestore = true
    }
    private var isRestoring = false
    #if DEBUG
    /// Session reads and writes, for the -restorecheck report.
    static var sessionLog: [String] = []
    #endif

    /// Reopens what was open last time. Files are read away from the main thread, so a long
    /// list does not hold up the launch; they come back together, in order, with the active one shown.
    func restoreSession() {
        guard !didRestore else { return }
        didRestore = true
        guard let data = defaults.data(forKey: "session"), let session = try? JSONDecoder().decode(Session.self, from: data),
              !session.entries.isEmpty else {
            #if DEBUG
            AppModel.sessionLog.append("restore: no session (\(defaults.data(forKey: "session")?.count ?? -1) bytes)")
            #endif
            return
        }
        #if DEBUG
        AppModel.sessionLog.append("restore: \(session.entries.count) entries")
        #endif
        isRestoring = true
        let fallbacks = (settings.defaultEncoding, settings.defaultLineEnding)
        let theme = EditorController.currentTheme()
        let total = session.entries.count
        beginLoading(nil, count: total)

        /// Edits to a file that were in a draft, not the file, when the app last stopped.
        struct Draft { var id: String; var text: String }
        enum Restored {
            case file(URL, LoadedFile, Data, PreparedEditorState?, Draft?)
            case draft(Session.Entry, String, String)
        }
        func readDraft(_ id: String?) -> Draft? {
            guard let id, let text = try? String(contentsOf: FileAccess.draftsDirectory.appendingPathComponent(id), encoding: .utf8) else { return nil }
            return Draft(id: id, text: text)
        }

        loadQueue.async {
            var results: [Int: Restored] = [:]
            for (index, entry) in session.entries.enumerated() {
                if let bookmark = entry.bookmark, let url = FileAccess.resolve(bookmark), let loaded = try? LoadedFile.load(url, defaults: fallbacks) {
                    // Only the document that will be on screen is parsed ahead; the others are
                    // parsed when first shown, also away from the main thread.
                    let draft = readDraft(entry.draftID)
                    var prepared: PreparedEditorState?
                    if index == session.active, draft == nil, let text = loaded.text {
                        prepared = PreparedEditorState.prepare(
                            text: text, language: loaded.language, filename: url.lastPathComponent,
                            highlighting: (text as NSString).length <= LoadedFile.highlightLimit, theme: theme
                        )
                    }
                    results[index] = .file(url, loaded, bookmark, prepared, draft)
                } else if let draftID = entry.draftID {
                    let file = FileAccess.draftsDirectory.appendingPathComponent(draftID)
                    results[index] = .draft(entry, draftID, (try? String(contentsOf: file, encoding: .utf8)) ?? "")
                }
                if (index + 1) % 5 == 0 || index + 1 == total {
                    let done = index + 1
                    DispatchQueue.main.async { self.updateRestoreProgress(done: done) }
                }
            }
            DispatchQueue.main.async {
                var restored: [EditorDocument] = []
                var activeDocument: EditorDocument?
                for index in session.entries.indices {
                    var document: EditorDocument?
                    switch results[index] {
                    case .file(let url, let loaded, let bookmark, let prepared, let draft):
                        // Opened from another app while the session was still loading.
                        if self.documents.contains(where: { $0.url?.standardizedFileURL == url.standardizedFileURL }) { continue }
                        let file = EditorDocument(url: url, loaded: loaded)
                        file.preparedState = prepared
                        file.bookmark = bookmark
                        if let draft { file.restoreDraft(id: draft.id, text: draft.text) }
                        document = file
                    case .draft(let entry, let draftID, let text):
                        let draft = EditorDocument(untitled: entry.name, draftID: draftID, text: text)
                        draft.isDirty = !text.isEmpty
                        self.untitledCounter += 1
                        document = draft
                    case nil:
                        break
                    }
                    guard let document else { continue }
                    restored.append(document)
                    if index == session.active { activeDocument = document }
                }
                self.finishLoading(count: total - self.restoreProgress)
                self.restoreProgress = 0
                self.isRestoring = false
                #if DEBUG
                AppModel.sessionLog.append("restore: \(restored.count) documents back")
                #endif
                self.documents = restored + self.documents
                self.scheduleSessionSave()
                guard let window = self.focusedWindow ?? self.windows.first else { return }
                window.documentIDs = restored.map(\.id) + window.documentIDs
                if window.primaryID == nil, let target = activeDocument ?? restored.last {
                    window.primaryID = target.id
                    window.compactColumn = .detail
                }
            }
        }
    }

    /// How many restored files have been read, counted towards the loading progress.
    private var restoreProgress = 0

    private func updateRestoreProgress(done: Int) {
        guard var progress = loading, done > restoreProgress else { return }
        progress.done += done - restoreProgress
        restoreProgress = done
        loading = progress
    }
}

/// How far opening files has got.
struct LoadProgress: Equatable {
    /// The file being opened, when only one is.
    var name: String?
    var done: Int
    var total: Int
}

/// Actions that menus and keyboard shortcuts send to the visible editor.
enum EditorCommand {
    case find, replace, goToLine, togglePreview, save, saveAs, outline
    case openFile, closeDocument
}
