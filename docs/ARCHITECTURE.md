# Pilot architecture and interview map

## Frontend

### Normalization
Hindi keywords and Devanagari numerals are converted before lexing. Quoted strings are protected so source text is preserved.

### Lexer
The lexer is line-aware and turns indentation changes into `INDENT`/`DEDENT`, making Python-style Pilot blocks explicit parser input. Operators are kept as individual tokens.

### Parser
Recursive descent with precedence levels:

```text
comparison
  equality/ordering
addition/subtraction
multiplication/division/modulo
unary
primary + array postfix
```

## Semantic phase

The analyzer owns lexical scopes and symbol tables. It validates:

- duplicate declarations
- undefined identifiers
- scalar vs array usage
- array rank/index types
- integer arithmetic
- matching comparison types
- function existence and arity
- return/exit/sleep types

## Optimization

The current safe optimization pass folds integer expressions and comparisons. Because it operates on the AST, additional passes can be composed without touching parsing or code generation.

## LLVM lowering

Scalars become `i32` storage, strings become `i8*`, and multidimensional arrays are flattened row-major. Control flow becomes explicit LLVM basic blocks and branches. Pilot's `display` maps to libc `printf`; `get` maps to `scanf`; `sleep` maps to `usleep`.

## Production hardening roadmap

- SSA construction / mem2reg pass
- richer type system
- bounds-checking mode
- debug metadata
- LLVM ORC JIT
- fuzzing harness for lexer/parser
- benchmark suite
- sanitizers in CI
- incremental compilation and module cache
- standard library / package manager
