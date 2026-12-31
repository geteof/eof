import StoreKit
import SwiftUI
import EOFCore
import UniformTypeIdentifiers

struct RootView: View {
    /// The document a window was opened for ("Open in New Window"); nil for an empty window.
    let initialDocument: UUID?

    @EnvironmentObject private var model: AppModel
    @EnvironmentObject private var settings: AppSettings
    @Environment(\.scenePhase) private var scenePhase
    @Environment(\.requestReview) private var requestReview
    /// The window's own width class. Inside the split view the sidebar column always reports
    /// compact, even on an iPad where the sidebar sits beside the editor.
    @Environment(\.horizontalSizeClass) private var horizontalSizeClass
    @StateObject private var window = WindowState()
    @State private var columnVisibility: NavigationSplitViewVisibility = .automatic
    @State private var isImporting = false
    @State private var showSettings = false
    @State private var didStart = false
    /// A new file the user chose to save while closing it: closed once it has a location.
    @State private var savingBeforeClose: EditorDocument?
    @State private var closeExportFile: DataFile?

    /// Shared alerts show in the window the user is working in, not in every window.
    private var isFocusedWindow: Bool { model.focusedWindow === window }

    var body: some View {
        NavigationSplitView(columnVisibility: $columnVisibility, preferredCompactColumn: $window.compactColumn) {
            SidebarView(startImport: startImport, showSettings: $showSettings, isNarrow: horizontalSizeClass == .compact)
                .navigationSplitViewColumnWidth(min: 260, ideal: 330, max: 440)
        } detail: {
            EditorArea(startImport: startImport)
                .horizontalBars()
        }
        .navigationSplitViewStyle(.balanced)
        .environmentObject(window)
        .focusedSceneObject(window)
        .fileImporter(isPresented: $isImporting, allowedContentTypes: [.item], allowsMultipleSelection: true) { result in
            switch result {
            case .success(let urls):
                for (index, url) in urls.enumerated() { model.open(url, activate: index == urls.count - 1, in: window) }
            case .failure(let error):
                model.alert = AppAlert(title: String(localized: "Could Not Open"), message: error.localizedDescription)
            }
        }
        .sheet(isPresented: $showSettings) {
            SettingsView()
        }
        .alert(item: Binding(get: { isFocusedWindow ? model.alert : nil }, set: { model.alert = $0 })) { alert in
            Alert(title: Text(alert.title), message: Text(alert.message), dismissButton: .default(Text("OK")))
        }
        .alert(
            closeTitle,
            isPresented: Binding(get: { isFocusedWindow && model.pendingClose != nil }, set: { if !$0 { model.pendingClose = nil } }),
            presenting: model.pendingClose
        ) { document in
            Button(document.isUntitled ? LocalizedStringKey("Save As…") : LocalizedStringKey("Save")) { saveThenClose(document) }
            Button("Don’t Save", role: .destructive) { model.close(document) }
            Button("Cancel", role: .cancel) {}
        } message: { document in
            if document.isUntitled {
                Text("This new file has not been saved to a location yet. If you close it without saving, its text is deleted.")
            } else {
                Text("“\(document.name)” has changes that are not saved to the file. If you close it without saving, they are lost.")
            }
        }
        .fileExporter(
            isPresented: Binding(get: { closeExportFile != nil }, set: { if !$0 { closeExportFile = nil } }),
            document: closeExportFile,
            contentType: .plainText,
            defaultFilename: savingBeforeClose?.name
        ) { result in
            closeExportFile = nil
            guard let document = savingBeforeClose else { return }
            savingBeforeClose = nil
            switch result {
            case .success(let url):
                document.adopt(url: url)
                model.recordReviewAction()
                model.close(document)
            case .failure(let error):
                model.alert = AppAlert(title: String(localized: "Could Not Save"), message: error.localizedDescription)
            }
        }
        .overlay(alignment: .top) {
            if let loading = model.loading, isFocusedWindow {
                LoadingBadge(progress: loading)
                    .padding(.top, 8)
                    .transition(.opacity)
            }
        }
        .onReceive(window.commands) { command in
            switch command {
            case .openFile: startImport()
            default: break
            }
        }
        .statusBarHidden(window.barsHidden)
        .animation(.easeInOut(duration: 0.22), value: window.barsHidden)
        // A file or tab dropped at the side of the screen opens a new window with it.
        .onContinueUserActivity(FileDrag.activityType) { activity in
            model.focusedWindow = window
            let info = activity.userInfo ?? [:]
            if let id = (info["document"] as? String).flatMap(UUID.init(uuidString:)), let document = model.document(id) {
                model.activate(document, in: window)
            } else if let path = info["path"] as? String {
                model.open(URL(fileURLWithPath: path), in: window)
            }
        }
        .onOpenURL { url in
            model.focusedWindow = window
            model.openAny(url)
        }
        .onChange(of: scenePhase) { _, phase in
            if phase == .active {
                model.focusedWindow = window
                // Tabs of a window the user closed come back here.
                model.adoptOrphans(into: window)
            }
        }
        .onChange(of: model.reviewPromptRequestID) { _, id in
            if id > 0 { scheduleReviewPrompt() }
        }
        .onAppear(perform: start)
    }

    private var isAutomatedDebugLaunch: Bool {
        #if DEBUG
        return DebugLaunch.isActive || FeedbackCheck.isRequested || FeedbackCheck.restoreRequested
            || FeedbackCheck.showsSettings || FeedbackCheck.closePromptRequested
        #else
        return false
        #endif
    }

    /// Waits for a brief calm moment in the focused window before asking StoreKit for a rating.
    private func scheduleReviewPrompt() {
        guard !isAutomatedDebugLaunch else { return }
        DispatchQueue.main.asyncAfter(deadline: .now() + 1.5) {
            guard isFocusedWindow, scenePhase == .active,
                  !showSettings, !isImporting, closeExportFile == nil,
                  model.alert == nil, model.pendingClose == nil, !window.barsHidden,
                  model.consumeReviewPrompt() else { return }
            requestReview()
        }
    }

    private func start() {
        guard !didStart else { return }
        didStart = true
        model.register(window)
        if let initialDocument, let document = model.document(initialDocument) {
            model.activate(document, in: window)
            return
        }
        // Only the first window brings back the last session.
        guard model.windows.count == 1 else { return }
        model.focusedWindow = window
        #if DEBUG
        if FeedbackCheck.showsSettings {
            DispatchQueue.main.asyncAfter(deadline: .now() + 2) { showSettings = true }
        }
        if FeedbackCheck.closePromptRequested {
            DispatchQueue.main.asyncAfter(deadline: .now() + 2) {
                let draft = model.newDocument(text: "Notes from the meeting\n- check the drag between windows\n", in: window)
                DispatchQueue.main.asyncAfter(deadline: .now() + 1) { model.requestClose(draft) }
            }
        }
        if FeedbackCheck.restoreRequested { FeedbackCheck.startRestoreCheck(model) }
        if FeedbackCheck.crashWriteRequested { FeedbackCheck.startCrashWrite(model) }
        if FeedbackCheck.crashRestoreRequested { FeedbackCheck.startCrashRestore(model) }
        if FeedbackCheck.isRequested {
            DispatchQueue.main.asyncAfter(deadline: .now() + 3) { FeedbackCheck.run(model) }
        }
        if DebugLaunch.isActive {
            model.skipSessionRestore()
            DebugLaunch.open(in: model)
            if DebugLaunch.showsSidebar {
                // Files load asynchronously and each one shows the editor, so wait for them first.
                DispatchQueue.main.asyncAfter(deadline: .now() + 2) {
                    columnVisibility = .all
                    window.compactColumn = .sidebar
                }
            }
            return
        }
        #endif
        model.restoreSession()
    }

    private var closeTitle: Text {
        guard let document = model.pendingClose else { return Text(verbatim: "") }
        return Text("Save Changes to “\(document.name)”?")
    }

    /// Saves a document the user is closing, then closes it: a new file asks where to save first.
    private func saveThenClose(_ document: EditorDocument) {
        if document.isUntitled {
            do {
                let file = DataFile(data: try document.encodedContents())
                savingBeforeClose = document
                // After the alert has gone: one presentation cannot start while another ends.
                DispatchQueue.main.asyncAfter(deadline: .now() + 0.4) { closeExportFile = file }
            } catch {
                model.alert = AppAlert(title: String(localized: "Could Not Save"), message: error.localizedDescription)
            }
        } else {
            document.hasConflict = false
            if (try? document.save()) != nil {
                model.recordReviewAction()
                model.close(document)
            } else {
                model.alert = AppAlert(title: String(localized: "Could Not Save"), message: document.saveError ?? "")
            }
        }
    }

    private func startImport() {
        isImporting = true
    }
}

/// What is loading, at the top of the window: the file's name, or a bar counting files when
/// several open together.
private struct LoadingBadge: View {
    let progress: LoadProgress

    var body: some View {
        Group {
            if progress.total > 1 {
                VStack(alignment: .leading, spacing: 6) {
                    Text("Opening \(min(progress.done + 1, progress.total)) of \(progress.total) Files…")
                        .monospacedDigit()
                    ProgressView(value: Double(progress.done), total: Double(max(progress.total, 1)))
                        .frame(width: 200)
                }
                .padding(.horizontal, 16)
                .padding(.vertical, 10)
                .background(.regularMaterial, in: RoundedRectangle(cornerRadius: 14, style: .continuous))
            } else {
                Label {
                    Text("Opening \(progress.name ?? String(localized: "Files"))…")
                } icon: {
                    ProgressView()
                }
                .padding(.horizontal, 14)
                .padding(.vertical, 9)
                .background(.regularMaterial, in: Capsule())
            }
        }
        .font(.footnote)
        .animation(.easeOut(duration: 0.15), value: progress.done)
    }
}

/// The detail column: the document on screen, or the welcome page. Two documents side by side
/// are two windows, in the system's Split View.
private struct EditorArea: View {
    let startImport: () -> Void
    @EnvironmentObject private var model: AppModel
    @EnvironmentObject private var window: WindowState

    var body: some View {
        Group {
            if let document = model.document(window.primaryID) {
                EditorScreen(document: document, startImport: startImport)
                    .id(document.id)
            } else {
                WelcomeView(startImport: startImport)
            }
        }
        .modifier(EditorDropZone())
    }
}

struct WelcomeView: View {
    @EnvironmentObject private var model: AppModel
    @EnvironmentObject private var window: WindowState
    let startImport: () -> Void

    var body: some View {
        ContentUnavailableView {
            Label("No Document Open", systemImage: "doc.text")
        } description: {
            Text("Create a file, or open one from Files, iCloud Drive or another app.")
        } actions: {
            Button {
                model.newDocument(in: window)
            } label: {
                Label("New File", systemImage: "square.and.pencil")
            }
            .buttonStyle(.borderedProminent)
            Button {
                startImport()
            } label: {
                Label("Open File…", systemImage: "doc")
            }
        }
    }
}
