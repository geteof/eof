import Foundation

/// Decides when EOF may ask StoreKit to show the system in-app rating prompt.
/// Kept as a pure value type in EOFCore so eligibility rules are tested without StoreKit.
public struct ReviewPromptPolicy: Equatable, Codable {
    /// Minimum days after first launch before the app may request a review.
    public static let minimumDays: Double = 2
    /// Minimum completed user actions (opening or saving a file) before requesting a review.
    public static let minimumActions: Int = 5
    /// Minimum days between review requests across app versions.
    public static let cooldownDays: Double = 90

    public var firstSeen: Date?
    public var completedActions: Int
    public var lastPromptedVersion: String?
    public var lastPromptedAt: Date?

    public init(
        firstSeen: Date? = nil,
        completedActions: Int = 0,
        lastPromptedVersion: String? = nil,
        lastPromptedAt: Date? = nil
    ) {
        self.firstSeen = firstSeen
        self.completedActions = completedActions
        self.lastPromptedVersion = lastPromptedVersion
        self.lastPromptedAt = lastPromptedAt
    }

    /// Records the first launch timestamp when none has been recorded yet.
    @discardableResult
    public mutating func noteLaunch(now: Date) -> Bool {
        guard firstSeen == nil else { return false }
        firstSeen = now
        return true
    }

    /// Records one completed user action, such as opening or saving a file.
    public mutating func recordAction(now: Date) {
        if firstSeen == nil { firstSeen = now }
        completedActions += 1
    }

    /// Returns true when the gentle usage, age, version and cooldown thresholds are all met.
    public func shouldPrompt(version: String, now: Date) -> Bool {
        guard !version.isEmpty, let firstSeen else { return false }
        guard completedActions >= Self.minimumActions else { return false }
        guard now.timeIntervalSince(firstSeen) >= Self.minimumDays * 86_400 else { return false }
        if lastPromptedVersion == version { return false }
        if let lastPromptedAt, now.timeIntervalSince(lastPromptedAt) < Self.cooldownDays * 86_400 {
            return false
        }
        return true
    }

    /// Records that a review prompt was requested for `version` at `now`.
    public mutating func markPrompted(version: String, now: Date) {
        lastPromptedVersion = version
        lastPromptedAt = now
    }
}
