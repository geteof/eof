import SwiftUI
import EOFCore

/// The app's own interface language. iOS offers this under Settings > Apps > EOF only when the
/// device lists more than one preferred language, so EOF has its own picker. It writes
/// `AppleLanguages` in the app's domain, which Foundation reads at launch.
struct LanguageSection: View {
    private static let key = "appLanguage"
    private static let options: [(id: String, name: String)] = [("en", "English"), ("zh-Hans", "简体中文")]

    @State private var selection = UserDefaults.standard.string(forKey: key) ?? ""
    @State private var changed = false

    var body: some View {
        Section {
            Picker("Language", selection: $selection) {
                Text("System").tag("")
                ForEach(Self.options, id: \.id) { Text(verbatim: $0.name).tag($0.id) }
            }
            .onChange(of: selection) { _, id in
                let defaults = UserDefaults.standard
                if id.isEmpty {
                    defaults.removeObject(forKey: Self.key)
                    defaults.removeObject(forKey: "AppleLanguages")
                } else {
                    defaults.set(id, forKey: Self.key)
                    defaults.set([id], forKey: "AppleLanguages")
                }
                changed = true
            }
        } footer: {
            if changed {
                Text("EOF switches to the new language the next time it opens.")
            }
        }
    }
}

struct SettingsView: View {
    @EnvironmentObject private var settings: AppSettings
    @EnvironmentObject private var model: AppModel
    @Environment(\.dismiss) private var dismiss
    @Environment(\.colorScheme) private var colorScheme
    /// Which theme the preview shows. Starts with the one in use; either can be looked at.
    @State private var previewDark = false

    var body: some View {
        NavigationStack {
            Form {
                LanguageSection()
                Section {
                    Picker("Light Theme", selection: $settings.lightThemeID) {
                        ForEach(EditorTheme.light) { Text(verbatim: $0.name).tag($0.id) }
                    }
                    Picker("Dark Theme", selection: $settings.darkThemeID) {
                        ForEach(EditorTheme.dark) { Text(verbatim: $0.name).tag($0.id) }
                    }
                } header: {
                    Text("Theme")
                } footer: {
                    Text("The editor uses the light or dark theme to match the system appearance.")
                }
                Section("Text") {
                    Picker("Font", selection: $settings.fontID) {
                        ForEach(AppSettings.fonts, id: \.id) { Text(verbatim: $0.name).tag($0.id) }
                    }
                    Stepper(value: $settings.fontSize, in: AppSettings.fontSizeRange, step: 1) {
                        LabeledContent("Font Size", value: "\(Int(settings.fontSize)) pt")
                    }
                    Stepper(value: $settings.lineHeight, in: 1.0...2.0, step: 0.1) {
                        LabeledContent("Line Height", value: settings.lineHeight.formatted(.number.precision(.fractionLength(1))))
                    }
                    Toggle("Wrap Lines", isOn: $settings.wrapLines)
                    Toggle("Show Invisibles", isOn: $settings.showInvisibles)
                }
                Section("Editor") {
                    Toggle("Line Numbers", isOn: $settings.showLineNumbers)
                    Toggle("Highlight Current Line", isOn: $settings.highlightCurrentLine)
                    Toggle("Keyboard Symbol Bar", isOn: $settings.showAccessoryBar)
                    Toggle("Hide Bars While Scrolling", isOn: $settings.hideBarsOnScroll)
                    Toggle("Open Markdown and HTML as Preview", isOn: $settings.openInPreview)
                }
                Section {
                    Toggle("Indent with Spaces", isOn: $settings.insertSpaces)
                    Picker("Indent Width", selection: $settings.tabWidth) {
                        ForEach([2, 3, 4, 8], id: \.self) { Text(verbatim: "\($0)").tag($0) }
                    }
                    Toggle("Detect from File", isOn: $settings.detectIndentation)
                    Toggle("Auto Indent", isOn: $settings.autoIndent)
                    Toggle("Close Brackets and Quotes", isOn: $settings.autoClosePairs)
                } header: {
                    Text("Indentation")
                } footer: {
                    Text("When detection is on, a file that already uses tabs or a different width keeps its own style.")
                }
                Section {
                    Toggle("Save Automatically", isOn: $settings.autosave)
                    Toggle("Trim Trailing Whitespace", isOn: $settings.trimTrailingWhitespaceOnSave)
                    Toggle("End Files with a Newline", isOn: $settings.ensureFinalNewline)
                } header: {
                    Text("Saving")
                } footer: {
                    Text("Files without a location are kept as drafts until you save them.")
                }
                Section("New Files") {
                    Picker("Encoding", selection: $settings.defaultEncodingID) {
                        ForEach(TextEncoding.all) { Text(verbatim: $0.name).tag($0.id) }
                    }
                    Picker("Line Endings", selection: $settings.defaultLineEnding) {
                        ForEach(LineEnding.allCases) { Text(verbatim: $0.detail).tag($0) }
                    }
                }
                Section {
                    Toggle("Allow JavaScript in HTML Preview", isOn: $settings.previewAllowsJavaScript)
                } header: {
                    Text("Preview")
                } footer: {
                    Text("Scripts never run in Markdown previews.")
                }
                Section {
                    Button("Clear Recent Files", role: .destructive) { model.clearRecents() }
                        .disabled(model.recents.isEmpty)
                }
                Section {
                    LabeledContent("Version", value: version)
                    NavigationLink("Acknowledgements") { AcknowledgementsView() }
                } footer: {
                    Text("EOF keeps your files on your device. It has no account and collects no data.")
                }
            }
            // Stays in view while the settings below scroll, so every change shows at once.
            .safeAreaInset(edge: .top, spacing: 0) {
                VStack(spacing: 0) {
                    ThemePreview(dark: $previewDark)
                        .padding(.horizontal, 16)
                        .padding(.vertical, 8)
                    Divider()
                }
                .background(.bar)
            }
            .onAppear { previewDark = colorScheme == .dark }
            .onChange(of: settings.lightThemeID) { _, _ in previewDark = false }
            .onChange(of: settings.darkThemeID) { _, _ in previewDark = true }
            .navigationTitle("Settings")
            .navigationBarTitleDisplayMode(.inline)
            .toolbar {
                ToolbarItem(placement: .confirmationAction) {
                    Button("Done") { dismiss() }
                }
            }
        }
    }

    private var version: String {
        let info = Bundle.main.infoDictionary
        let short = info?["CFBundleShortVersionString"] as? String ?? "1.0"
        let build = info?["CFBundleVersion"] as? String ?? "1"
        return "\(short) (\(build))"
    }
}

/// A few lines of code drawn with the editor settings: theme, font, size, line height, line
/// numbers, current line, invisibles, wrapping and indentation. Either theme can be shown,
/// whatever the system appearance.
private struct ThemePreview: View {
    @EnvironmentObject private var settings: AppSettings
    @Binding var dark: Bool

    private typealias Piece = (text: String, kind: HighlightKind?)

    /// Lines of Swift: the indent level and the colour role of each piece. Few, so the preview
    /// leaves room for the settings, yet enough to show indentation, the current line and wrapping.
    private static let lines: [(indent: Int, pieces: [Piece])] = [
        (0, [("func", .keyword), (" ", nil), ("greet", .function), ("(_ name: ", nil), ("String", .type), (") {", nil)]),
        (1, [("let", .keyword), (" count = ", nil), ("42", .number), (" // EOF", .comment)]),
        (1, [("if", .keyword), (" count > ", nil), ("0", .number), (" {", nil)]),
        (2, [("print", .function), ("(", nil), ("\"Hello, \\(name)! A long line shows how wrapping works.\"", .string), (")", nil)]),
        (1, [("}", nil)]),
    ]

    /// The line drawn as the one with the caret.
    private static let currentLine = 1

    /// Folded to a thin bar, for people who know their settings. Remembered.
    @AppStorage("settingsPreviewCollapsed") private var collapsed = false

    var body: some View {
        let theme = settings.theme(dark: dark)
        Group {
            if collapsed {
                controls(theme)
                    .frame(maxWidth: .infinity, alignment: .trailing)
            } else {
                code(theme)
                    .padding(.vertical, 6)
                    .frame(maxWidth: .infinity, alignment: .leading)
                    .background(Color(uiColor: theme.background), in: RoundedRectangle(cornerRadius: 10, style: .continuous))
                    .overlay(RoundedRectangle(cornerRadius: 10, style: .continuous).strokeBorder(Color(uiColor: .separator).opacity(0.5)))
                    .clipShape(RoundedRectangle(cornerRadius: 10, style: .continuous))
                    .environment(\.colorScheme, theme.isDark ? .dark : .light)
            }
        }
        .animation(.snappy(duration: 0.2), value: collapsed)
        .accessibilityElement(children: .contain)
    }

    /// The theme's name, the light and dark switch, and the button that folds the preview. On a
    /// narrow screen the name gives way; the Theme section below shows it too.
    private func controls(_ theme: EditorTheme) -> some View {
        ViewThatFits(in: .horizontal) {
            controlRow(theme, showsName: true)
            controlRow(theme, showsName: false)
        }
    }

    private func controlRow(_ theme: EditorTheme, showsName: Bool) -> some View {
        HStack(spacing: 8) {
            if showsName {
                Text(verbatim: theme.name)
                    .font(.caption.weight(.semibold))
                    .foregroundStyle(.secondary)
                    .lineLimit(1)
                    .fixedSize()
            }
            Picker("Preview", selection: $dark) {
                Text("Light").tag(false)
                Text("Dark").tag(true)
            }
            .pickerStyle(.segmented)
            .controlSize(.small)
            .fixedSize()
            Button {
                collapsed.toggle()
            } label: {
                Image(systemName: collapsed ? "chevron.down" : "chevron.up")
                    .font(.caption.weight(.semibold))
                    .frame(width: 26, height: 26)
                    .contentShape(Rectangle())
            }
            .accessibilityLabel(collapsed ? Text("Show Preview") : Text("Hide Preview"))
        }
        .padding(.leading, collapsed || !showsName ? 0 : 10)
        .padding(.trailing, collapsed ? 0 : 2)
        .padding(.vertical, collapsed ? 0 : 2)
        .background {
            if !collapsed {
                Capsule().fill(.regularMaterial)
            }
        }
    }

    private var fontSize: Double { min(settings.fontSize, 22) }

    private func code(_ theme: EditorTheme) -> some View {
        let font = settings.font(size: fontSize)
        let rowPadding = CGFloat((settings.lineHeight - 1) * fontSize / 2)
        let gutterWidth = ("8" as NSString).size(withAttributes: [.font: font]).width + 2
        return VStack(alignment: .leading, spacing: 0) {
            ForEach(Self.lines.indices, id: \.self) { index in
                HStack(spacing: 8) {
                    HStack(alignment: .firstTextBaseline, spacing: 10) {
                        if settings.showLineNumbers {
                            Text(verbatim: "\(index + 1)")
                                .font(Font(font as CTFont))
                                .foregroundStyle(Color(uiColor: theme.gutterForeground))
                                .frame(width: gutterWidth, alignment: .trailing)
                        }
                        line(Self.lines[index], theme: theme, font: font)
                            .lineLimit(settings.wrapLines ? nil : 1)
                            .fixedSize(horizontal: !settings.wrapLines, vertical: true)
                    }
                    // The last line is a lone brace: the controls share its row and cover no code.
                    if index == Self.lines.count - 1 {
                        Spacer(minLength: 0)
                        controls(theme)
                            .padding(.trailing, -4)
                    }
                }
                .padding(.vertical, rowPadding)
                .padding(.horizontal, 10)
                .frame(maxWidth: .infinity, alignment: .leading)
                .background(settings.highlightCurrentLine && index == Self.currentLine ? Color(uiColor: theme.currentLine) : .clear)
            }
        }
        .clipped()
        .animation(.easeOut(duration: 0.15), value: settings.editorStamp)
    }

    /// One line: its indentation as the settings write it, then the code, with spaces, tabs and
    /// the line break drawn when invisibles are shown.
    private func line(_ line: (indent: Int, pieces: [Piece]), theme: EditorTheme, font: UIFont) -> Text {
        let width = max(settings.tabWidth, 1)
        let invisible = settings.showInvisibles
        var result = AttributedString()
        func append(_ text: String, _ color: UIColor) {
            var piece = AttributedString(text)
            piece.uiKit.font = font
            piece.uiKit.foregroundColor = color
            result += piece
        }
        for _ in 0..<line.indent {
            if settings.insertSpaces {
                append(String(repeating: invisible ? "·" : " ", count: width), theme.invisibles)
            } else {
                append((invisible ? "→" : " ") + String(repeating: " ", count: width - 1), theme.invisibles)
            }
        }
        for piece in line.pieces {
            let color = piece.kind.map(theme.color(for:)) ?? theme.foreground
            if invisible, piece.kind != .comment, piece.kind != .string, piece.text.contains(" ") {
                // Spaces between words show as dots too.
                let parts = piece.text.split(separator: " ", omittingEmptySubsequences: false)
                for (offset, part) in parts.enumerated() {
                    if offset > 0 { append("·", theme.invisibles) }
                    append(String(part), color)
                }
            } else {
                append(piece.text, color)
            }
        }
        if invisible { append("¬", theme.invisibles) }
        return Text(result)
    }
}
