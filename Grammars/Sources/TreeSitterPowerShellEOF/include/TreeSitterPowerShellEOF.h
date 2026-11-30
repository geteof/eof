#ifndef TREESITTERPOWERSHELLEOF_H
#define TREESITTERPOWERSHELLEOF_H

typedef struct TSLanguage TSLanguage;

/// airbus-cert/tree-sitter-powershell at 65ea6919e816, Tree-sitter ABI 15. Its parse tables are in
/// App/Resources/Grammars/TreeSitterPowerShellEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_powershell(void);

#endif
