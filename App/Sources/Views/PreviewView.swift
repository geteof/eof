import Combine
import SwiftUI
import EOFCore
import WebKit

/// Rendered Markdown or HTML. The page belongs to the document, like its editor, so switching
/// tabs or panes keeps its scroll position and whatever its scripts set up.
struct PreviewView: UIViewRepresentable {
    let document: EditorDocument
    /// Scripts in an HTML page run only when the user allowed them; never in Markdown.
    let allowsJavaScript: Bool
    /// Reports scrolling, like the editor does, so the bars can hide.
    var onScroll: ((ScrollReport) -> Void)?
    /// A tap on the page.
    var onTap: (() -> Void)?

    final class Container: UIView {
        weak var controller: PreviewController?

        override func layoutSubviews() {
            super.layoutSubviews()
            // A container the page has moved out of must not resize it.
            guard let controller, controller.webView.superview === self else { return }
            controller.webView.frame = bounds
        }
    }

    func makeUIView(context: Context) -> Container {
        let container = Container()
        attach(to: container)
        return container
    }

    func updateUIView(_ container: Container, context: Context) {
        let controller = document.preview(allowingJavaScript: allowsJavaScript)
        if container.controller !== controller || controller.webView.superview !== container { attach(to: container) }
        controller.onScroll = onScroll
        controller.onTap = onTap
    }

    private func attach(to container: Container) {
        container.subviews.forEach { $0.removeFromSuperview() }
        let controller = document.preview(allowingJavaScript: allowsJavaScript)
        controller.webView.removeFromSuperview()
        controller.onScroll = onScroll
        controller.onTap = onTap
        container.controller = controller
        container.addSubview(controller.webView)
        container.setNeedsLayout()
    }

    /// True when an HTML page has scripts that would run if allowed: script elements, event
    /// handler attributes or javascript: links.
    static func containsScripts(_ html: String) -> Bool {
        html.range(of: "<script", options: .caseInsensitive) != nil
            || html.range(of: "javascript:", options: .caseInsensitive) != nil
            || html.range(of: #"<[^>]*\son[a-z]+\s*="#, options: [.regularExpression, .caseInsensitive]) != nil
    }

    static let markdownShell = """
    <!DOCTYPE html>
    <html>
    <head>
    <meta charset="utf-8">
    <meta name="viewport" content="width=device-width, initial-scale=1">
    <meta http-equiv="Content-Security-Policy" content="default-src 'none'; img-src https: http: data:; style-src 'unsafe-inline'">
    <style>
    :root { color-scheme: light dark; --text: #1f2328; --muted: #656d76; --border: #d0d7de; --code: #f3f5f8; --link: #0a66d8; }
    @media (prefers-color-scheme: dark) { :root { --text: #dcdfe4; --muted: #8b949e; --border: #30363d; --code: #1f232b; --link: #6cb6ff; } }
    body { font: -apple-system-body; font-family: -apple-system, system-ui, sans-serif; line-height: 1.6; color: var(--text); margin: 0; padding: 18px 20px 60px; word-wrap: break-word; -webkit-text-size-adjust: 100%; }
    #content { max-width: 760px; margin: 0 auto; }
    h1, h2, h3, h4, h5, h6 { line-height: 1.25; margin: 1.5em 0 0.6em; }
    h1 { font-size: 1.8em; } h2 { font-size: 1.45em; } h3 { font-size: 1.2em; }
    h1, h2 { padding-bottom: 0.3em; border-bottom: 1px solid var(--border); }
    #content > :first-child { margin-top: 0; }
    a { color: var(--link); text-decoration: none; }
    code, pre { font-family: ui-monospace, Menlo, monospace; font-size: 0.88em; }
    code { background: var(--code); padding: 0.15em 0.4em; border-radius: 5px; }
    pre { background: var(--code); padding: 12px 14px; border-radius: 10px; overflow-x: auto; line-height: 1.45; }
    pre code { background: none; padding: 0; font-size: 1em; }
    blockquote { margin: 1em 0; padding: 0 1em; color: var(--muted); border-left: 3px solid var(--border); }
    table { border-collapse: collapse; display: block; overflow-x: auto; margin: 1em 0; }
    th, td { border: 1px solid var(--border); padding: 6px 12px; }
    th { background: var(--code); }
    img { max-width: 100%; }
    hr { border: none; border-top: 1px solid var(--border); margin: 1.6em 0; }
    ul, ol { padding-left: 1.6em; }
    li { margin: 0.2em 0; }
    pre.raw-html, pre.frontmatter { color: var(--muted); }
    .mermaid-diagram { margin: 1em 0; overflow-x: auto; text-align: center; }
    .mermaid-diagram svg { max-width: 100%; height: auto; }
    .mermaid-message { color: #d1242f; font-size: 0.85em; margin: 1em 0 -0.6em; }
    li > p { margin: 0.3em 0; }
    li > input[type=checkbox] { margin: 0 0.4em 0 -1.3em; }
    li:has(> input[type=checkbox]) { list-style: none; }
    </style>
    </head>
    <body><div id="content"></div></body>
    </html>
    """
}

extension EditorDocument {
    /// The document's preview page, made the first time it is shown. Allowing or blocking
    /// scripts needs a new page, since a web view keeps the setting it was made with.
    func preview(allowingJavaScript: Bool) -> PreviewController {
        if let previewController, previewController.allowsJavaScript == allowingJavaScript { return previewController }
        previewController?.stop()
        let created = PreviewController(document: self, allowsJavaScript: allowingJavaScript)
        previewController = created
        return created
    }
}

/// Owns one document's preview web view and keeps it up to date as the text changes.
final class PreviewController: NSObject, WKNavigationDelegate, UIScrollViewDelegate {
    let webView: WKWebView
    let allowsJavaScript: Bool
    var onScroll: ((ScrollReport) -> Void)?
    /// A tap on the page; nil when taps belong to the page's own scripts.
    var onTap: (() -> Void)? {
        didSet { barTap.action = onTap }
    }
    private let barTap = BarTap()

    private var subscription: AnyCancellable?
    private weak var document: EditorDocument?
    private let server: PreviewDocumentServer
    private let isMarkdown: Bool
    private var shellLoaded = false
    /// Mermaid is large, so it is loaded into a page only once a diagram appears there.
    fileprivate var mermaidState = MermaidState.absent

    fileprivate enum MermaidState { case absent, loading, ready }

    init(document: EditorDocument, allowsJavaScript: Bool) {
        self.document = document
        isMarkdown = document.language.id == "markdown"
        self.allowsJavaScript = allowsJavaScript && !isMarkdown
        let configuration = WKWebViewConfiguration()
        configuration.defaultWebpagePreferences.allowsContentJavaScript = self.allowsJavaScript
        configuration.dataDetectorTypes = []
        // Storage a page writes stays with this preview and is gone when it closes: previews of
        // different files share one address, and must not read each other's data.
        configuration.websiteDataStore = .nonPersistent()
        server = PreviewDocumentServer()
        server.document = document
        configuration.setURLSchemeHandler(server, forURLScheme: PreviewNavigationPolicy.documentScheme)
        webView = WKWebView(frame: .zero, configuration: configuration)
        super.init()
        webView.isOpaque = false
        webView.backgroundColor = .systemBackground
        webView.scrollView.backgroundColor = .systemBackground
        webView.navigationDelegate = self
        webView.scrollView.delegate = self
        // A short page can still be pulled up or down, to hide or show the bars.
        webView.scrollView.alwaysBounceVertical = true
        barTap.attach(to: webView)
        if isMarkdown {
            webView.loadHTMLString(PreviewView.markdownShell, baseURL: nil)
        } else {
            render()
        }
        subscription = document.edits
            .debounce(for: .milliseconds(isMarkdown ? 250 : 600), scheduler: DispatchQueue.main)
            .sink { [weak self] _ in self?.render() }
    }

    func stop() {
        subscription = nil
        webView.removeFromSuperview()
    }

    func scrollViewDidScroll(_ scrollView: UIScrollView) {
        onScroll?(ScrollReport(scrollView))
    }

    func scrollViewWillEndDragging(_ scrollView: UIScrollView, withVelocity velocity: CGPoint, targetContentOffset: UnsafeMutablePointer<CGPoint>) {
        onScroll?(ScrollReport.dragEnded(scrollView))
    }

    func webView(_ webView: WKWebView, didFinish navigation: WKNavigation!) {
        if isMarkdown, !shellLoaded {
            shellLoaded = true
            render()
        }
    }

    func webView(_ webView: WKWebView, decidePolicyFor navigationAction: WKNavigationAction, decisionHandler: @escaping (WKNavigationActionPolicy) -> Void) {
        // Keep previews confined to local document content; tapped links hand off to Safari.
        switch PreviewNavigationPolicy.decide(
            url: navigationAction.request.url,
            isLinkActivated: navigationAction.navigationType == .linkActivated
        ) {
        case .allow:
            decisionHandler(.allow)
        case .cancel:
            decisionHandler(.cancel)
        case .openExternally(let url):
            UIApplication.shared.open(url)
            decisionHandler(.cancel)
        }
    }

    private func render() {
        guard let document else { return }
        let webView = webView
        if isMarkdown {
            guard shellLoaded else { return }
            let text = document.text
            DispatchQueue.global(qos: .userInitiated).async {
                let html = MarkdownHTML.render(text)
                guard let data = try? JSONSerialization.data(withJSONObject: [html]), let json = String(data: data, encoding: .utf8) else { return }
                DispatchQueue.main.async {
                    webView.evaluateJavaScript("document.getElementById('content').innerHTML = \(json)[0];") { [weak self] _, _ in
                        if html.contains("class=\"language-mermaid\"") { self?.drawDiagrams() }
                    }
                }
            }
        } else {
            // From the page's own address, as a browser opens a file: see PreviewDocumentServer.
            webView.load(URLRequest(url: PreviewNavigationPolicy.documentURL, cachePolicy: .reloadIgnoringLocalCacheData))
        }
    }
}

/// Serves an HTML document to its preview at the preview's own address. Loaded as a string, a
/// page has none (about:blank), and WebKit then refuses it local storage, IndexedDB and the
/// history API; single-file web apps that use them at start fail before drawing anything, which
/// showed as a blank preview of pages a browser opens fine.
///
/// Only the page itself is served, for any path a web app moves to with the history API. Other
/// requests on the scheme get 404: the preview reads the one file and nothing beside it.
private final class PreviewDocumentServer: NSObject, WKURLSchemeHandler {
    weak var document: EditorDocument?

    func webView(_ webView: WKWebView, start task: WKURLSchemeTask) {
        guard let url = task.request.url else { return }
        let isPage = task.request.mainDocumentURL == url
        let body = isPage ? Data((document?.text ?? "").utf8) : Data()
        let headers = [
            "Content-Type": isPage ? "text/html; charset=utf-8" : "text/plain; charset=utf-8",
            "Cache-Control": "no-store",
        ]
        guard let response = HTTPURLResponse(url: url, statusCode: isPage ? 200 : 404, httpVersion: "HTTP/1.1", headerFields: headers) else { return }
        task.didReceive(response)
        task.didReceive(body)
        task.didFinish()
    }

    func webView(_ webView: WKWebView, stop task: WKURLSchemeTask) {}
}

// MARK: - Mermaid

extension PreviewController {
    /// Draws ```mermaid code blocks as diagrams. The first time a page has one, the library is
    /// loaded into the page; after that, each render only draws diagrams whose source changed.
    func drawDiagrams() {
        switch mermaidState {
        case .ready:
            webView.evaluateJavaScript("window.eofDrawMermaid(); 0", in: nil, in: Mermaid.world, completionHandler: nil)
        case .loading:
            break // drawn when loading finishes, from the latest text
        case .absent:
            guard let library = Mermaid.library else { return }
            mermaidState = .loading
            webView.evaluateJavaScript(library + "\n" + Mermaid.driver + "\n0", in: nil, in: Mermaid.world) { [weak self] result in
                guard let self else { return }
                if case .failure = result {
                    self.mermaidState = .absent
                    return
                }
                self.mermaidState = .ready
                self.webView.evaluateJavaScript("window.eofDrawMermaid(); 0", in: nil, in: Mermaid.world, completionHandler: nil)
            }
        }
    }
}

/// The Mermaid library (App/Resources/Mermaid: the npm package's dist/mermaid.min.js, stored as raw
/// DEFLATE by Tools/deflate.py to keep the app small) and the small driver that applies it to the preview.
#if DEBUG
/// The Mermaid library's length once inflated, for the -grammarcheck launch argument.
var debugMermaidLength: Int { Mermaid.library?.utf8.count ?? 0 }
#endif

private enum Mermaid {
    /// A script world of the app's own: Markdown previews run no page scripts, and the page's
    /// content cannot reach the library.
    static let world = WKContentWorld.world(name: "EOFMermaid")

    static let library: String? = Bundle.main.url(forResource: "mermaid.min.js", withExtension: "deflate")
        .flatMap { try? NSData(contentsOf: $0).decompressed(using: .zlib) as Data }
        .flatMap { String(data: $0, encoding: .utf8) }

    /// Replaces each `pre > code.language-mermaid` with its diagram. Diagrams are cached by source
    /// and theme, so typing elsewhere does not redraw them. A diagram that does not parse keeps
    /// its code, with Mermaid's message above it.
    static let driver = #"""
    (() => {
      const cache = new Map();
      const dark = window.matchMedia('(prefers-color-scheme: dark)');
      let theme = null;
      let counter = 0;
      let running = false;
      let again = false;

      function setUp() {
        const wanted = dark.matches ? 'dark' : 'default';
        if (wanted === theme) return;
        theme = wanted;
        cache.clear();
        mermaid.initialize({
          startOnLoad: false,
          securityLevel: 'strict',
          suppressErrorRendering: true,
          theme: wanted,
          fontFamily: '-apple-system, system-ui, sans-serif',
        });
      }

      async function draw() {
        if (running) { again = true; return; }
        running = true;
        try {
          setUp();
          for (const code of document.querySelectorAll('pre > code.language-mermaid')) {
            const pre = code.parentElement;
            const source = code.textContent;
            let entry = cache.get(source);
            if (!entry) {
              try {
                entry = { svg: (await mermaid.render('eof-mermaid-' + (++counter), source)).svg };
              } catch (error) {
                entry = { error: String((error && error.message) || error) };
              }
              cache.set(source, entry);
            }
            if (!pre.isConnected) continue; // the text changed while this was drawing
            if (entry.svg) {
              const holder = document.createElement('div');
              holder.className = 'mermaid-diagram';
              holder.innerHTML = entry.svg;
              pre.replaceWith(holder);
            } else if (!(pre.previousElementSibling && pre.previousElementSibling.classList.contains('mermaid-message'))) {
              const message = document.createElement('div');
              message.className = 'mermaid-message';
              message.textContent = entry.error;
              pre.before(message);
            }
          }
        } finally {
          running = false;
          if (again) { again = false; draw(); }
        }
      }

      window.eofDrawMermaid = draw;
      dark.addEventListener('change', () => {
        // Drawn diagrams carry the old theme's colours; the next render redraws them.
        theme = null;
      });
    })();
    """#
}

