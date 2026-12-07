# Pilot evidence map

The compiler claims are tied to the end-to-end `Compiler` entry point rather than isolated parser tests.

- Arithmetic/precedence and constant folding: `tests/test_compiler.cpp`
- Multidimensional arrays and index validation: same test
- Function declaration/call and arity diagnostics: same test
- Semantic undefined-variable/type errors: same test
- Conditional/range lowering: same test
- English/Hindi normalization while preserving literals: same test

`ctest` builds the compiler library and executes the suite. LLVM textual IR is treated as an output artifact; the project does not claim a native LLVM JIT.
