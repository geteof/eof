// swift-tools-version:5.9
import PackageDescription

/// Tree-sitter grammars vendored by Tools/grammars.py: generated C parsers at pinned upstream
/// revisions, one C target each, with their upstream licence beside the sources. Their parse tables
/// are in App/Resources/Grammars (Tools/pack-grammar.py); EOFGrammarTables reads them, for these
/// grammars and for those in Vendor/TreeSitterLanguages.
let grammars = [
    "TreeSitterMakeEOF", "TreeSitterPowerShellEOF", "TreeSitterBatchEOF", "TreeSitterGroovyEOF", "TreeSitterGraphQLEOF",
    "TreeSitterNginxEOF", "TreeSitterZigEOF", "TreeSitterClojureEOF", "TreeSitterGitignoreEOF", "TreeSitterKotlinEOF",
]

let package = Package(
    name: "EOFGrammars",
    platforms: [.iOS(.v17), .macOS(.v14)],
    products: (grammars + ["EOFGrammarTables"]).map { .library(name: $0, targets: [$0]) },
    targets: grammars.map { name in
        .target(
            name: name,
            dependencies: ["EOFGrammarTables"],
            path: "Sources/\(name)",
            exclude: ["LICENSE"],
            publicHeadersPath: "include",
            cSettings: [.headerSearchPath(".")]
        )
    } + [
        .target(
            name: "EOFGrammarTables",
            path: "Sources/EOFGrammarTables",
            publicHeadersPath: "include",
            linkerSettings: [.linkedLibrary("compression"), .linkedFramework("CoreFoundation")]
        ),
    ]
)
