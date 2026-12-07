# Upgrade matrix

| Original Pilot | Meta-level upgrade |
|---|---|
| Raw `Token*` | Value-owned tokens with source locations |
| Raw `AST_NODE*` | RAII AST hierarchy using `unique_ptr` |
| Monolithic headers | Frontend / semantic / optimization / backend modules |
| Regex Hindi translation | Quote-safe normalization |
| Implicit indentation handling | Explicit `INDENT` / `DEDENT` tokens |
| Parser + generator coupled | Independent semantic and backend phases |
| Generator-time name errors | Symbol-table semantic diagnostics |
| Fixed integer assumptions | Explicit `Int` / `String` types |
| Flat array offsets | Rank validation + row-major stride lowering |
| Postfix math helper | Precedence-aware expression parser |
| NASM-only backend | LLVM IR backend + clang native toolchain |
| No optimization phase | Constant folding |
| Manual build | CMake + CI |
| No automated compiler tests | Lexer/parser/semantic/backend integration tests |
| Sparse docs | Architecture + interview-oriented engineering docs |

## Verification performed on the supplied repository

The original `turing_machine.pi` was used as a compatibility workload. The upgraded frontend successfully parses it and the generated LLVM IR was accepted by Clang. The original source and NASM implementation remain under `legacy/` so behavior and design decisions can be compared directly.
