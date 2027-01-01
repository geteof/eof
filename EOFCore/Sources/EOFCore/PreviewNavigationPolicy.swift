import Foundation

/// Decides how the Markdown and HTML preview web view handles frame navigations.
///
/// Previews render local document text only and must never become an in-app web browser:
/// external links hand off to the system browser, while non-link frame navigations
/// (redirects, iframes, script navigation, form submits) are restricted to local document loads.
public enum PreviewNavigationPolicy {
    public enum Decision: Equatable, Sendable {
        case allow
        case cancel
        case openExternally(URL)
    }

    /// The scheme an HTML preview's page is served from. A page needs an address of its own, as
    /// a browser gives a file it opens: WebKit denies a page with none (about:blank) storage and
    /// history, and the many single-file web apps that use them at start stop before drawing.
    public static let documentScheme = "eof-preview"

    /// The address of an HTML preview's page. Every preview uses the same one; each keeps its
    /// storage apart in a data store of its own.
    public static let documentURL = URL(string: "\(documentScheme)://document/")!

    public static func decide(url: URL?, isLinkActivated: Bool) -> Decision {
        guard let url else {
            return isLinkActivated ? .cancel : .allow
        }
        let scheme = url.scheme?.lowercased() ?? ""
        if isLinkActivated {
            if scheme == "http" || scheme == "https" || scheme == "mailto" {
                return .openExternally(url)
            }
            if isLocalDocument(url), let fragment = url.fragment, !fragment.isEmpty {
                return .allow
            }
            return .cancel
        }
        if isLocalDocument(url) || scheme == "data" || scheme == "blob" {
            return .allow
        }
        return .cancel
    }

    /// The preview's own page: the served HTML document, or the blank page Markdown renders into.
    private static func isLocalDocument(_ url: URL) -> Bool {
        switch url.scheme?.lowercased() {
        case "about":
            let base = url.absoluteString.split(separator: "#", maxSplits: 1, omittingEmptySubsequences: false).first?.lowercased() ?? ""
            return base == "about:blank" || base == "about:srcdoc"
        // Any path: a web app may rewrite its address with the history API, and a reload or an
        // in-page link from there is still the same document.
        case documentScheme: return url.host?.lowercased() == documentURL.host
        default: return false
        }
    }
}
