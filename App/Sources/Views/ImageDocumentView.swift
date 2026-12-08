import ImageIO
import SwiftUI
import UIKit

/// Images are drawn here, in the app, rather than by Quick Look: Quick Look renders in another
/// process, so taps and drags on a picture never reach this app's gesture recognizers, and the
/// bars could not be toggled or dismissed while reading.
struct ImageDocumentView: UIViewRepresentable {
    let image: UIImage
    /// Same contract as the editor's: offset, top of the content, and whether the user scrolled.
    let onScroll: (ScrollReport) -> Void
    /// A single tap on the picture: shows or hides the bars.
    let onTap: () -> Void

    /// Nil when UIKit cannot decode the format (for example some RAW images); Quick Look handles those.
    static func load(_ url: URL) -> UIImage? {
        let scoped = url.startAccessingSecurityScopedResource()
        defer { if scoped { url.stopAccessingSecurityScopedResource() } }
        if let source = CGImageSourceCreateWithURL(url as CFURL, nil),
           CGImageSourceGetCount(source) > 1,
           let animated = animatedImage(from: source) {
            return animated
        }
        return UIImage(contentsOfFile: url.path)
    }

    private static func animatedImage(from source: CGImageSource) -> UIImage? {
        let count = min(CGImageSourceGetCount(source), 240)
        var frames: [UIImage] = []
        frames.reserveCapacity(count)
        var totalDuration: TimeInterval = 0
        for index in 0..<count {
            guard let cgImage = CGImageSourceCreateImageAtIndex(source, index, nil) else { continue }
            frames.append(UIImage(cgImage: cgImage))
            totalDuration += frameDelay(in: source, at: index)
        }
        guard frames.count > 1 else { return frames.first }
        return UIImage.animatedImage(with: frames, duration: max(totalDuration, 0.1))
    }

    private static func frameDelay(in source: CGImageSource, at index: Int) -> TimeInterval {
        guard let properties = CGImageSourceCopyPropertiesAtIndex(source, index, nil) as? [CFString: Any] else {
            return 0.1
        }
        let dictionaries: [CFString] = [
            kCGImagePropertyGIFDictionary,
            kCGImagePropertyWebPDictionary,
            kCGImagePropertyPNGDictionary,
            kCGImagePropertyHEICSDictionary,
        ]
        for key in dictionaries {
            guard let dict = properties[key] as? [CFString: Any] else { continue }
            let unclamped = (dict[kCGImagePropertyGIFUnclampedDelayTime] as? Double)
                ?? (dict[kCGImagePropertyWebPUnclampedDelayTime] as? Double)
                ?? (dict[kCGImagePropertyAPNGUnclampedDelayTime] as? Double)
                ?? (dict[kCGImagePropertyHEICSUnclampedDelayTime] as? Double)
            let clamped = (dict[kCGImagePropertyGIFDelayTime] as? Double)
                ?? (dict[kCGImagePropertyWebPDelayTime] as? Double)
                ?? (dict[kCGImagePropertyAPNGDelayTime] as? Double)
                ?? (dict[kCGImagePropertyHEICSDelayTime] as? Double)
            if let delay = unclamped ?? clamped, delay > 0.01 { return delay }
        }
        return 0.1
    }

    final class ZoomScrollView: UIScrollView {
        let imageView = UIImageView()
        private var lastBoundsSize: CGSize = .zero

        override init(frame: CGRect) {
            super.init(frame: frame)
            backgroundColor = .secondarySystemBackground
            alwaysBounceVertical = true
            showsHorizontalScrollIndicator = false
            showsVerticalScrollIndicator = false
            bouncesZoom = true
            contentInsetAdjustmentBehavior = .never
            imageView.contentMode = .scaleAspectFit
            addSubview(imageView)
        }

        @available(*, unavailable)
        required init?(coder: NSCoder) { fatalError() }

        func setImage(_ image: UIImage) {
            imageView.image = image
            imageView.transform = .identity
            imageView.frame = CGRect(origin: .zero, size: image.size)
            contentSize = image.size
            lastBoundsSize = .zero
            setNeedsLayout()
        }

        override func layoutSubviews() {
            super.layoutSubviews()
            let size = imageView.image?.size ?? .zero
            guard bounds.width > 0, bounds.height > 0, size.width > 0, size.height > 0 else { return }
            if bounds.size != lastBoundsSize {
                let wasAtFit = lastBoundsSize == .zero || zoomScale <= minimumZoomScale * 1.02
                lastBoundsSize = bounds.size
                let fitScale = min(bounds.width / size.width, bounds.height / size.height)
                minimumZoomScale = fitScale
                maximumZoomScale = max(fitScale * 6, 4)
                if wasAtFit || zoomScale < fitScale {
                    zoomScale = fitScale
                }
            }
            centerImage()
        }

        func centerImage() {
            let x = max(0, (bounds.width - imageView.frame.width) * 0.5)
            let y = max(0, (bounds.height - imageView.frame.height) * 0.5)
            imageView.frame.origin = CGPoint(x: x, y: y)
        }
    }

    func makeCoordinator() -> Coordinator { Coordinator() }

    func makeUIView(context: Context) -> ZoomScrollView {
        let scrollView = ZoomScrollView()
        scrollView.delegate = context.coordinator
        scrollView.setImage(image)
        context.coordinator.scrollView = scrollView
        context.coordinator.onScroll = onScroll
        context.coordinator.barTap.action = onTap

        let doubleTap = UITapGestureRecognizer(target: context.coordinator, action: #selector(Coordinator.handleDoubleTap(_:)))
        doubleTap.numberOfTapsRequired = 2
        scrollView.addGestureRecognizer(doubleTap)
        context.coordinator.barTap.attach(to: scrollView)
        return scrollView
    }

    func updateUIView(_ scrollView: ZoomScrollView, context: Context) {
        context.coordinator.onScroll = onScroll
        context.coordinator.barTap.action = onTap
        if scrollView.imageView.image !== image {
            scrollView.setImage(image)
        }
    }

    final class Coordinator: NSObject, UIScrollViewDelegate {
        weak var scrollView: ZoomScrollView?
        var onScroll: ((ScrollReport) -> Void)?
        let barTap = BarTap()

        private func isAtFitScale(_ scrollView: UIScrollView) -> Bool {
            !scrollView.isZooming && !scrollView.isZoomBouncing && scrollView.zoomScale <= scrollView.minimumZoomScale * 1.02
        }

        func viewForZooming(in scrollView: UIScrollView) -> UIView? {
            (scrollView as? ZoomScrollView)?.imageView
        }

        func scrollViewDidZoom(_ scrollView: UIScrollView) {
            (scrollView as? ZoomScrollView)?.centerImage()
        }

        func scrollViewDidScroll(_ scrollView: UIScrollView) {
            guard isAtFitScale(scrollView) else { return }
            onScroll?(ScrollReport(scrollView))
        }

        func scrollViewWillEndDragging(_ scrollView: UIScrollView, withVelocity velocity: CGPoint, targetContentOffset: UnsafeMutablePointer<CGPoint>) {
            guard isAtFitScale(scrollView) else { return }
            onScroll?(ScrollReport.dragEnded(scrollView))
        }

        @objc func handleDoubleTap(_ gesture: UITapGestureRecognizer) {
            guard let scrollView else { return }
            if scrollView.zoomScale > scrollView.minimumZoomScale * 1.02 {
                scrollView.setZoomScale(scrollView.minimumZoomScale, animated: true)
            } else {
                let targetScale = min(scrollView.minimumZoomScale * 2.5, scrollView.maximumZoomScale)
                let point = gesture.location(in: scrollView.imageView)
                let width = scrollView.bounds.width / targetScale
                let height = scrollView.bounds.height / targetScale
                let rect = CGRect(x: point.x - width * 0.5, y: point.y - height * 0.5, width: width, height: height)
                scrollView.zoom(to: rect, animated: true)
            }
        }
    }
}

/// An image in the app's own viewer, or in Quick Look when UIKit cannot decode it.
struct ImagePreview: View {
    let url: URL
    let onScroll: (ScrollReport) -> Void
    let onTap: () -> Void
    var onFallback: ((Bool) -> Void)?
    @State private var image: UIImage?
    @State private var failed = false

    var body: some View {
        if let image {
            ImageDocumentView(image: image, onScroll: onScroll, onTap: onTap)
        } else if failed {
            QuickLookView(url: url)
        } else {
            ProgressView()
                .frame(maxWidth: .infinity, maxHeight: .infinity)
                .task(id: url) {
                    let loaded = await Task.detached(priority: .userInitiated) {
                        ImageDocumentView.load(url)
                    }.value
                    if let loaded {
                        image = loaded
                        onFallback?(false)
                    } else {
                        failed = true
                        onFallback?(true)
                    }
                }
        }
    }
}
