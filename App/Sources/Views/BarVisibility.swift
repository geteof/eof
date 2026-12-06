import SwiftUI

/// Where a scroll view stands, for deciding whether to hide the bars.
struct ScrollReport {
    var offset: CGFloat
    /// The offset at the top and at the end of the content.
    var top: CGFloat
    var bottom: CGFloat
    /// The user is dragging or the content is still moving from a drag.
    var userDriven: Bool
    var contentHeight: CGFloat
    /// Set when the user lifts their finger: how far it moved down (positive) or up since the drag began.
    var dragTranslation: CGFloat?

    /// The report for the end of a drag.
    static func dragEnded(_ scrollView: UIScrollView) -> ScrollReport {
        var report = ScrollReport(scrollView)
        report.dragTranslation = scrollView.panGestureRecognizer.translation(in: scrollView.superview).y
        return report
    }

    init(_ scrollView: UIScrollView) {
        offset = scrollView.contentOffset.y
        top = -scrollView.adjustedContentInset.top
        bottom = max(top, scrollView.contentSize.height + scrollView.adjustedContentInset.bottom - scrollView.bounds.height)
        userDriven = scrollView.isTracking || scrollView.isDragging || scrollView.isDecelerating
        contentHeight = scrollView.contentSize.height
    }
}

/// Hides a screen's bars while the user scrolls down through content and shows them again on
/// scrolling up or reaching the top, as Safari does. Only scrolling the user drives counts:
/// typing and jumping to a line also move the content, and must not hide anything.
///
/// Content too short to scroll the bars away changes them only on a deliberate drag: up hides,
/// down shows, decided when the finger lifts. Nothing else changes them there, so the taller view
/// and the bounce that follow cannot bring them back. A tap, where the screen offers one, and the
/// Full Screen command toggle them for any content.
final class BarVisibility: ObservableObject {
    @Published private(set) var hidden = false
    private var anchor: CGFloat = 0
    /// How far the content must move in one direction before the bars change.
    private let threshold: CGFloat = 28
    /// How far content must scroll before the bars may hide. Hiding them makes the view taller,
    /// so content that only just scrolls would stop scrolling, return to the top and bring the
    /// bars back, over and over. Once hidden, they stay hidden while a little room is left.
    private let roomToHide: CGFloat = 240
    private let roomToStayHidden: CGFloat = 40
    /// Content that turned out too short to keep the bars hidden. They do not hide again until
    /// the content grows, or they would hide and come back on every scroll.
    private var tooShortHeight: CGFloat?
    /// The content does not scroll far enough for scrolling to change the bars.
    private var isShort = false
    /// How far a drag on short content must travel to hide or show the bars.
    private let dragToToggle: CGFloat = 40

    func scrolled(_ report: ScrollReport) {
        let top = report.top
        // Past the end the content bounces back up; that is not the user scrolling up.
        let offset = min(report.offset, report.bottom)
        let userDriven = report.userDriven
        #if DEBUG
        lastScroll = "offset=\(Int(offset)) top=\(Int(top)) bottom=\(Int(report.bottom)) user=\(userDriven)"
        #endif
        let room = report.bottom - top
        // Showing the bars shortens the view, and with it the editor's overscroll, so the content
        // height wobbles a little; only clearly longer content (more text) leaves short mode.
        if let tooShortHeight, report.contentHeight > tooShortHeight + 120 { self.tooShortHeight = nil }
        if hidden, room < roomToStayHidden {
            tooShortHeight = report.contentHeight
        }
        isShort = room < (hidden ? roomToStayHidden : roomToHide) || tooShortHeight != nil
        if isShort {
            if let drag = report.dragTranslation {
                if drag < -dragToToggle { set(true) } else if drag > dragToToggle { reveal() }
            }
            anchor = offset
            return
        }
        // On longer content the scrolling itself decides; the end of a drag adds nothing.
        guard report.dragTranslation == nil else { return }
        if offset <= top + 4 {
            reveal()
            anchor = offset
            return
        }
        guard userDriven else {
            anchor = offset
            return
        }
        if hidden {
            // Keep the anchor at the furthest point down, so any real scroll up brings them back.
            // Hiding the bars makes the view taller, which moves the end of the content up: an
            // anchor past the new end would read as the user scrolling up, and bring the bars back.
            anchor = min(anchor, report.bottom)
            if offset > anchor { anchor = offset }
            if anchor - offset > threshold { reveal(); anchor = offset }
        } else {
            if offset < anchor { anchor = offset }
            if offset - anchor > threshold { set(true); anchor = offset }
        }
    }

    /// Hides the bars, or brings them back: a tap on a preview or image, or the Full Screen command.
    func toggle() {
        if hidden { reveal() } else { set(true) }
    }

    func reveal() {
        #if DEBUG
        if pinned { return }
        #endif
        set(false)
    }

    #if DEBUG
    /// For screenshots of the hidden state: launch with `-hidebars`. Stays hidden, because a
    /// preview that finishes loading reports a scroll to the top, which would bring them back.
    private var pinned = false
    func debugHide() {
        set(true)
        pinned = true
    }
    #endif

    #if DEBUG
    /// Every change with the scroll that caused it, for the layout report.
    static var log: [String] = []
    private var lastScroll = ""
    #endif

    private func set(_ value: Bool) {
        guard hidden != value else { return }
        #if DEBUG
        BarVisibility.log.append("\(value ? "hide" : "show") after \(lastScroll)")
        #endif
        withAnimation(.easeInOut(duration: 0.22)) { hidden = value }
    }
}

/// A single tap that toggles the bars on a preview, PDF or picture. It works alongside the view's
/// own gestures, and waits for their double taps (zoom) to fail first.
final class BarTap: NSObject, UIGestureRecognizerDelegate {
    var action: (() -> Void)?
    private let recognizer = UITapGestureRecognizer()

    func attach(to view: UIView) {
        recognizer.addTarget(self, action: #selector(tapped))
        recognizer.delegate = self
        recognizer.cancelsTouchesInView = false
        view.addGestureRecognizer(recognizer)
        for double in BarTap.doubleTaps(in: view) where double !== recognizer {
            recognizer.require(toFail: double)
        }
    }

    @objc private func tapped() {
        action?()
    }

    func gestureRecognizer(_ gestureRecognizer: UIGestureRecognizer, shouldRecognizeSimultaneouslyWith other: UIGestureRecognizer) -> Bool {
        true
    }

    private static func doubleTaps(in view: UIView) -> [UITapGestureRecognizer] {
        let own = (view.gestureRecognizers ?? []).compactMap { $0 as? UITapGestureRecognizer }.filter { $0.numberOfTapsRequired == 2 }
        return own + view.subviews.flatMap(doubleTaps(in:))
    }
}

/// What a Markdown, HTML or SVG document shows: its source, its preview, or both side by side.
enum ViewMode: Hashable {
    case source, preview, sideBySide
}

/// On iPhone Duo, iOS 27 moves the status bar and toolbar buttons into a column at the side of
/// the screen. EOF keeps them in a horizontal bar at the top instead, as Safari does, so the text
/// gets the full width. A NavigationSplitView takes this preference from its trailing column.
struct HorizontalBars: ViewModifier {
    func body(content: Content) -> some View {
        if #available(iOS 27.1, *) {
            content.toolbarVerticalBehavior(.disabled)
        } else {
            content
        }
    }
}

extension View {
    func horizontalBars() -> some View {
        modifier(HorizontalBars())
    }
}
