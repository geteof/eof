import SwiftUI
import EOFCore
import UniformTypeIdentifiers

struct RootView: View {
    /// The document a window was opened for ("Open in New Window"); nil for an empty window.
    let initialDocument: UUID?

    @EnvironmentObject private var model: AppModel
    @EnvironmentObject private var settings: AppSettings
    @Environment(\.scenePhase) private var scenePhase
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
            case .toggleSplit: toggleSplit()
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
                model.activate(document, in: window, pane: .primary)
            } else if let path = info["path"] as? String {
                model.open(URL(fileURLWithPath: path), in: window, pane: .primary)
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
        .onAppear(perform: start)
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
                model.close(document)
            } else {
                model.alert = AppAlert(title: String(localized: "Could Not Save"), message: document.saveError ?? "")
            }
        }
    }

    private func toggleSplit() {
        if window.isSplit {
            model.closeSplit(in: window)
        } else if let next = model.splitCandidate(for: window) {
            model.activate(next, in: window, pane: .secondary)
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

/// The detail column: one editor, or two side by side (or stacked on a narrow screen).
private struct EditorArea: View {
    let startImport: () -> Void
    @EnvironmentObject private var model: AppModel
    @EnvironmentObject private var window: WindowState

    var body: some View {
        panes.modifier(EditorDropZone())
    }

    @ViewBuilder
    private var panes: some View {
        if let primary = model.document(window.primaryID) {
            if let secondary = model.document(window.secondaryID) {
                GeometryReader { proxy in
                    // Side by side needs room for two readable columns; below that the panes stack.
                    SplitLayout(horizontal: proxy.size.width >= 640, fraction: $window.splitFraction) {
                        EditorScreen(document: primary, pane: .primary, startImport: startImport)
                            .id(primary.id)
                    } second: {
                        EditorScreen(document: secondary, pane: .secondary, startImport: startImport)
                            .id(secondary.id)
                    }
                }
            } else {
                EditorScreen(document: primary, pane: .primary, startImport: startImport)
                    .id(primary.id)
            }
        } else {
            WelcomeView(startImport: startImport)
        }
    }
}

/// Two views with a divider that can be dragged; double-tapping the divider evens them out.
struct SplitLayout<First: View, Second: View>: View {
    let horizontal: Bool
    @Binding var fraction: CGFloat
    @ViewBuilder var first: First
    @ViewBuilder var second: Second

    private static var handle: CGFloat { 12 }

    var body: some View {
        GeometryReader { proxy in
            let total = (horizontal ? proxy.size.width : proxy.size.height) - SplitLayout.handle
            let firstSize = max(0, total * min(max(fraction, 0.2), 0.8))
            let layout = horizontal ? AnyLayout(HStackLayout(spacing: 0)) : AnyLayout(VStackLayout(spacing: 0))
            layout {
                first
                    .frame(width: horizontal ? firstSize : nil, height: horizontal ? nil : firstSize)
                divider(total: total)
                second
            }
            .coordinateSpace(name: "split")
        }
    }

    private func divider(total: CGFloat) -> some View {
        ZStack {
            Color(uiColor: .systemBackground)
            Rectangle()
                .fill(Color(uiColor: .separator))
                .frame(width: horizontal ? 1 : nil, height: horizontal ? nil : 1)
            Capsule()
                .fill(Color(uiColor: .tertiaryLabel))
                .frame(width: horizontal ? 4 : 36, height: horizontal ? 36 : 4)
        }
        .frame(width: horizontal ? SplitLayout.handle : nil, height: horizontal ? nil : SplitLayout.handle)
        .contentShape(Rectangle())
        .gesture(
            DragGesture(coordinateSpace: .named("split"))
                .onChanged { value in
                    guard total > 0 else { return }
                    let position = horizontal ? value.location.x : value.location.y
                    fraction = min(max(position / total, 0.2), 0.8)
                }
        )
        .onTapGesture(count: 2) { withAnimation(.snappy) { fraction = 0.5 } }
        .accessibilityLabel(Text("Split Divider"))
        .accessibilityAdjustableAction { direction in
            fraction = min(max(fraction + (direction == .increment ? 0.1 : -0.1), 0.2), 0.8)
        }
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
