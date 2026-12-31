#if DEBUG
import SwiftUI
import EOFCore

/// Checks for the 2026-12-06 feedback fixes, driven by launch arguments:
///
///     -feedbackcheck   window tabs, split focus, closing, bar hiding, script detection, preview
///                      reuse, background parsing and opening 40 files at once; writes one
///                      PASS/FAIL line each to Documents/feedback.txt. Leaves the 40 files open,
///                      so the next launch restores them.
///     -restorecheck    (without -open) restores the last session and writes the longest
///                      main-thread stall and the restored count to Documents/restore.txt.
///     -settings        opens Settings once the window is up.
///     -closeprompt     makes a new file with text and asks to close it.
///     -crashwrite      (with -open project/src/app.js) turns autosave off, types a line into
///                      the file, waits for its draft, writes Documents/crashwrite.txt and kills
///                      the app, as a crash or power loss would.
///     -crashrestore    (without -open) checks that the typed line came back over the unchanged
///                      file, then closes it, turns autosave on again and writes Documents/crash.txt.
enum FeedbackCheck {
    private static let arguments = ProcessInfo.processInfo.arguments
    static var isRequested: Bool { arguments.contains("-feedbackcheck") }
    static var restoreRequested: Bool { arguments.contains("-restorecheck") }
    static var showsSettings: Bool { arguments.contains("-settings") }
    static var closePromptRequested: Bool { arguments.contains("-closeprompt") }
    static var crashWriteRequested: Bool { arguments.contains("-crashwrite") }
    static var crashRestoreRequested: Bool { arguments.contains("-crashrestore") }

    private static var documents: URL { FileManager.default.urls(for: .documentDirectory, in: .userDomainMask)[0] }

    private static var lines: [String] = []
    private static func check(_ name: String, _ passed: Bool, _ detail: @autoclosure () -> String = "") {
        lines.append(passed ? "PASS \(name)" : "FAIL \(name) \(detail())")
    }

    private static func write(_ file: String) {
        lines.append("session log: " + AppModel.sessionLog.joined(separator: " | "))
        let failures = lines.filter { $0.hasPrefix("FAIL") }.count
        lines.append("RESULT \(failures == 0 ? "ALL PASSED" : "\(failures) FAILED")")
        try? lines.joined(separator: "\n").write(to: documents.appendingPathComponent(file), atomically: true, encoding: .utf8)
    }

    // MARK: - Main-thread stalls

    /// Measures the longest gap between main-thread timer ticks: how long the UI stood still.
    final class StallMonitor {
        private var timer: Timer?
        private var last = CFAbsoluteTimeGetCurrent()
        private(set) var longest: Double = 0

        func start() {
            last = CFAbsoluteTimeGetCurrent()
            longest = 0
            timer = Timer.scheduledTimer(withTimeInterval: 1.0 / 60, repeats: true) { [weak self] _ in
                guard let self else { return }
                let now = CFAbsoluteTimeGetCurrent()
                longest = max(longest, now - last)
                last = now
            }
        }

        func stop() {
            timer?.invalidate()
            timer = nil
        }
    }

    private static let monitor = StallMonitor()

    static func startRestoreCheck(_ model: AppModel) {
        monitor.start()
        var sawProgress = false
        var maxTotal = 0
        let poll = Timer.scheduledTimer(withTimeInterval: 0.05, repeats: true) { _ in
            if let loading = model.loading { sawProgress = true; maxTotal = max(maxTotal, loading.total) }
        }
        DispatchQueue.main.asyncAfter(deadline: .now() + 12) {
            poll.invalidate()
            monitor.stop()
            lines = []
            lines.append(String(format: "longest main-thread stall %.0f ms", monitor.longest * 1000))
            check("restoreStall<500ms", monitor.longest < 0.5, String(format: "%.0f ms", monitor.longest * 1000))
            check("restoreCount>=40", model.documents.count >= 40, "\(model.documents.count)")
            check("restoreProgressShown", sawProgress && maxTotal >= 40, "saw=\(sawProgress) total=\(maxTotal)")
            let window = model.focusedWindow
            check("restoreTabsInWindow", (window?.documentIDs.count ?? 0) == model.documents.count, "\(window?.documentIDs.count ?? -1)")
            check("restoreShowsOne", window?.primaryID != nil)
            write("restore.txt")
        }
    }

    // MARK: - Crash recovery

    private static let crashLine = "// typed just before the crash\n"
    private static func crashFile(_ model: AppModel) -> EditorDocument? {
        model.documents.first { $0.url?.lastPathComponent == "app.js" }
    }
    private static func diskText(_ document: EditorDocument?) -> String {
        guard let url = document?.url else { return "" }
        return (try? String(contentsOf: url, encoding: .utf8)) ?? ""
    }
    private static func draftExists(_ id: String?) -> Bool {
        guard let id else { return false }
        return FileManager.default.fileExists(atPath: FileAccess.draftsDirectory.appendingPathComponent(id).path)
    }

    static func startCrashWrite(_ model: AppModel) {
        DispatchQueue.main.asyncAfter(deadline: .now() + 4) {
            lines = []
            AppSettings.shared.autosave = false
            guard let document = crashFile(model) else {
                check("crashFileOpen", false)
                write("crashwrite.txt")
                return
            }
            document.controller.select(NSRange(location: 0, length: 0), focus: true)
            document.controller.insert(crashLine)
            // Autosave waits 1.5 s after typing stops, the session save another 0.5 s.
            DispatchQueue.main.asyncAfter(deadline: .now() + 3) {
                check("typed", document.text.hasPrefix(crashLine))
                check("dirty", document.isDirty)
                check("fileUnchanged", !diskText(document).hasPrefix(crashLine))
                check("draftWritten", draftExists(document.draftID), "\(document.draftID ?? "nil")")
                write("crashwrite.txt")
                kill(getpid(), SIGKILL)
            }
        }
    }

    static func startCrashRestore(_ model: AppModel) {
        DispatchQueue.main.asyncAfter(deadline: .now() + 8) {
            lines = []
            let document = crashFile(model)
            check("restoredFile", document != nil, "\(model.documents.map(\.name))")
            check("restoredEdits", document?.text.hasPrefix(crashLine) == true)
            check("restoredDirty", document?.isDirty == true)
            check("fileStillUnchanged", document != nil && !diskText(document).hasPrefix(crashLine))
            let draftID = document?.draftID
            if let document { model.close(document) }
            check("draftDroppedOnClose", draftID != nil && !draftExists(draftID), "\(draftID ?? "nil")")
            AppSettings.shared.autosave = true
            write("crash.txt")
        }
    }

    // MARK: - Feedback check

    static func run(_ model: AppModel) {
        lines = []
        windows(model)
        bars()
        scripts()
        let html = model.newDocument(text: "<p>hi</p><script>1</script>", name: "check.html")
        html.setLanguage(Languages.detect(filename: "check.html"))
        let first = html.preview(allowingJavaScript: false)
        check("previewReused", html.preview(allowingJavaScript: false) === first)
        check("previewRebuiltForScripts", html.preview(allowingJavaScript: true) !== first)
        html.viewMode = .preview
        check("viewModeKept", model.document(html.id)?.viewMode == .preview)
        model.close(html)

        let fresh = EditorDocument(untitled: "fresh.swift", text: String(repeating: "let value = 42 // line\n", count: 6000))
        check("needsPreparation", fresh.needsPreparation)
        fresh.prepareEditor()
        check("preparing", fresh.isPreparingEditor)
        DispatchQueue.main.asyncAfter(deadline: .now() + 8) {
            check("prepared", !fresh.isPreparingEditor && !fresh.needsPreparation, "preparing=\(fresh.isPreparingEditor)")
            _ = fresh.controller
            check("controllerFromPrepared", fresh.controller.length == (fresh.text as NSString).length)
            batchOpen(model)
        }
    }

    private static func windows(_ model: AppModel) {
        let original = model.focusedWindow
        let a = WindowState()
        let b = WindowState()
        model.register(a)
        model.register(b)
        let t1 = model.newDocument(text: "one", name: "T1", in: a)
        let t2 = model.newDocument(text: "two", name: "T2", in: a)
        let t3 = model.newDocument(text: "three", name: "T3", in: a)
        check("tabsInWindow", a.documentIDs == [t1.id, t2.id, t3.id] && b.documentIDs.isEmpty, "\(a.documentIDs.count) \(b.documentIDs.count)")

        // Dragging one tab to another window moves that one only.
        model.activate(t2, in: b)
        check("dragMovesOne", a.documentIDs == [t1.id, t3.id] && b.documentIDs == [t2.id], "a=\(a.documentIDs.count) b=\(b.documentIDs.count)")
        check("sourceKeepsShowing", a.primaryID != nil && a.primaryID != t2.id && b.primaryID == t2.id)

        // Tapping a tab shows it; closing the shown document shows its neighbour.
        model.activate(t1, in: a)
        check("tapShowsTab", a.primaryID == t1.id)
        model.close(t1)
        check("closeShowsNeighbour", a.primaryID == t3.id && !a.documentIDs.contains(t1.id))
        let t4 = model.newDocument(text: "four", name: "T4", in: a)

        let draft = model.newDocument(text: "unsaved words", name: "Draft", in: a)
        check("closeAsksForNewFile", model.closingLosesWork(draft))

        for document in [t2, t3, t4, draft] { model.close(document) }
        check("windowsEmptied", a.documentIDs.isEmpty && b.documentIDs.isEmpty)
        if let original { model.focusedWindow = original }
    }

    private static func report(offset: CGFloat, bottom: CGFloat, content: CGFloat, user: Bool = true) -> ScrollReport {
        ScrollReport(offset: offset, top: 0, bottom: bottom, userDriven: user, contentHeight: content)
    }

    private static func bars() {
        // Short content: 860 pt in a 600 pt view, 830 pt once the bars hide.
        let short = BarVisibility()
        var changes = 0
        var wasHidden = false
        for step in 0..<40 {
            let hidden = short.hidden
            let viewport: CGFloat = hidden ? 830 : 600
            let bottom = max(0, 860 - viewport)
            // The user drags down and back up, over and over.
            let offset = CGFloat(step % 10) * 26
            short.scrolled(report(offset: min(offset, bottom), bottom: bottom, content: 860))
            if short.hidden != wasHidden { changes += 1; wasHidden = short.hidden }
        }
        check("shortContentNoFlicker", changes <= 2, "changes=\(changes)")

        // Content that does not scroll: a pull up hides the bars, a pull down shows them, and the
        // scrolling and bounce in between change nothing.
        let tiny = BarVisibility()
        func tinyReport(_ offset: CGFloat, drag: CGFloat? = nil) -> ScrollReport {
            var r = report(offset: offset, bottom: 0, content: 300)
            r.dragTranslation = drag
            return r
        }
        tiny.scrolled(tinyReport(30))
        tiny.scrolled(tinyReport(60, drag: -60))
        check("shortPullUpHides", tiny.hidden)
        for offset in [CGFloat(40), 10, 0, -5, 0] { tiny.scrolled(tinyReport(offset)) }
        check("shortStaysHiddenThroughBounce", tiny.hidden)
        tiny.scrolled(tinyReport(-20, drag: 15))
        check("shortSmallPullIgnored", tiny.hidden)
        tiny.scrolled(tinyReport(-50, drag: 70))
        check("shortPullDownShows", !tiny.hidden)
        tiny.toggle()
        check("toggleHides", tiny.hidden)
        tiny.toggle()
        check("toggleShows", !tiny.hidden)

        // Long enough content: hiding moves the end up; staying near the end must not bring the bars back.
        let long = BarVisibility()
        for offset in stride(from: CGFloat(0), through: 780, by: 20) {
            let bottom: CGFloat = long.hidden ? 570 : 800
            long.scrolled(report(offset: offset, bottom: bottom, content: 1400))
        }
        long.scrolled(report(offset: 780, bottom: 570, content: 1400))
        long.scrolled(report(offset: 760, bottom: 570, content: 1400))
        check("hiddenAtEndStaysHidden", long.hidden)
        long.scrolled(report(offset: 400, bottom: 570, content: 1400))
        check("scrollUpReveals", !long.hidden)

        // Entering Full Screen at the top of a scrollable document: the layout resize fires a
        // non-user scroll at offset 0, which must not immediately undo Full Screen.
        let atTop = BarVisibility()
        atTop.scrolled(report(offset: 0, bottom: 800, content: 1400, user: false))
        atTop.toggle()
        atTop.scrolled(report(offset: 0, bottom: 570, content: 1400, user: false))
        check("topFullScreenSurvivesLayoutScroll", atTop.hidden)
        // Starting to scroll down from the top keeps Full Screen; pulling down past the top exits.
        atTop.scrolled(report(offset: 2, bottom: 570, content: 1400, user: true))
        check("topFullScreenSurvivesScrollDown", atTop.hidden)
        atTop.scrolled(report(offset: -8, bottom: 570, content: 1400, user: true))
        check("topFullScreenPullDownReveals", !atTop.hidden)

        // With hide-on-scroll off, scrolling never hides the bars, but still reveals manual Full Screen.
        let manual = BarVisibility()
        manual.scrolled(report(offset: 0, bottom: 800, content: 1400, user: true), allowHide: false)
        manual.scrolled(report(offset: 200, bottom: 800, content: 1400, user: true), allowHide: false)
        check("allowHideFalseNeverHides", !manual.hidden)
        manual.toggle()
        check("manualToggleHides", manual.hidden)
        manual.scrolled(report(offset: 120, bottom: 570, content: 1400, user: true), allowHide: false)
        check("manualScrollUpReveals", !manual.hidden)
    }

    private static func scripts() {
        let life = (try? String(contentsOf: documents.appendingPathComponent("life/life.html"), encoding: .utf8)) ?? "<script></script>"
        check("scriptsFound", PreviewView.containsScripts(life))
        check("handlerFound", PreviewView.containsScripts("<a href=\"#\" onclick=\"go()\">x</a>"))
        check("plainHTMLNoScripts", !PreviewView.containsScripts("<h1>Title</h1><p>Some text about online events.</p>"))
    }

    /// Opens 40 files at once, as the file picker does, and measures how long the UI stood still.
    private static func batchOpen(_ model: AppModel) {
        let folder = documents.appendingPathComponent("batch", isDirectory: true)
        try? FileManager.default.createDirectory(at: folder, withIntermediateDirectories: true)
        let body = String(repeating: "func step(_ value: Int) -> Int { value * 2 + 1 }\n", count: 800)
        var urls: [URL] = []
        for index in 1...40 {
            let url = folder.appendingPathComponent(String(format: "file%02d.swift", index))
            try? body.write(to: url, atomically: true, encoding: .utf8)
            urls.append(url)
        }
        let window = model.focusedWindow
        let before = window?.documentIDs.count ?? 0
        var maxTotal = 0
        let poll = Timer.scheduledTimer(withTimeInterval: 0.02, repeats: true) { _ in
            if let loading = model.loading { maxTotal = max(maxTotal, loading.total) }
        }
        monitor.start()
        let start = CFAbsoluteTimeGetCurrent()
        for (index, url) in urls.enumerated() { model.open(url, activate: index == urls.count - 1, in: window) }
        DispatchQueue.main.asyncAfter(deadline: .now() + 10) {
            poll.invalidate()
            monitor.stop()
            lines.append(String(format: "batch open: longest stall %.0f ms, %.1f s total window", monitor.longest * 1000, CFAbsoluteTimeGetCurrent() - start))
            check("batchAllOpen", (window?.documentIDs.count ?? 0) - before == 40, "\((window?.documentIDs.count ?? 0) - before)")
            check("batchProgress", maxTotal >= 20, "maxTotal=\(maxTotal)")
            check("batchStall<500ms", monitor.longest < 0.5, String(format: "%.0f ms", monitor.longest * 1000))
            check("batchDone", model.loading == nil)
            model.saveSession()
            write("feedback.txt")
        }
    }
}

extension ScrollReport {
    init(offset: CGFloat, top: CGFloat, bottom: CGFloat, userDriven: Bool, contentHeight: CGFloat) {
        self.offset = offset
        self.top = top
        self.bottom = bottom
        self.userDriven = userDriven
        self.contentHeight = contentHeight
    }
}
#endif
