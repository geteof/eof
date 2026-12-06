import Combine
import SwiftUI

/// What one window shows: its own tabs, the document on screen, and its own command channel.
/// A document belongs to one window at a time, because its editor view can only be in one place.
/// Two documents side by side are two windows, in the system's Split View.
final class WindowState: ObservableObject, Identifiable {
    let id = UUID()
    /// This window's tabs, in order.
    @Published var documentIDs: [EditorDocument.ID] = []
    /// The document on screen.
    @Published var primaryID: EditorDocument.ID?
    @Published var compactColumn: NavigationSplitViewColumn = .sidebar
    /// The editor hid its bars while scrolling; the status bar goes with them.
    @Published private(set) var barsHidden = false
    /// The document whose screen last reported, so a screen that is going away cannot undo
    /// what the screen replacing it set: SwiftUI may run the old one's onDisappear after the
    /// new one has appeared.
    private var barsOwner: UUID?

    func setBarsHidden(_ hidden: Bool, by document: UUID) {
        barsOwner = document
        if barsHidden != hidden { barsHidden = hidden }
        #if DEBUG
        BarVisibility.log.append("window bars \(hidden ? "hidden" : "shown") by \(document.uuidString.prefix(4))")
        #endif
    }

    func releaseBars(by document: UUID) {
        guard barsOwner == document else { return }
        barsOwner = nil
        if barsHidden { barsHidden = false }
        #if DEBUG
        BarVisibility.log.append("window bars released by \(document.uuidString.prefix(4))")
        #endif
    }
    /// Menu and keyboard commands for this window only.
    let commands = PassthroughSubject<EditorCommand, Never>()

    func shows(_ id: EditorDocument.ID) -> Bool {
        primaryID == id
    }
}
