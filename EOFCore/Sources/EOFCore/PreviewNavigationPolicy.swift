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

    public static func decide(url: URL?, isLinkActivated: Bool) -> Decision {
        guard let url else {
            return isLinkActivated ? .cancel : .allow
        }
        let scheme = url.scheme?.lowercased() ?? ""
        if isLinkActivated {
            if scheme == "http" || scheme == "https" || scheme == "mailto" {
                return .openExternally(url)
            }
            if isLocalAboutDocument(url), let fragment = url.fragment, !fragment.isEmpty {
                return .allow
            }
            return .cancel
        }
        if isLocalAboutDocument(url) || scheme == "data" || scheme == "blob" {
            return .allow
        }
        return .cancel
    }

    private static func isLocalAboutDocument(_ url: URL) -> Bool {
        guard url.scheme?.lowercased() == "about" else { return false }
        let base = url.absoluteString.split(separator: "#", maxSplits: 1, omittingEmptySubsequences: false).first?.lowercased() ?? ""
        return base == "about:blank" || base == "about:srcdoc"
    }
}
