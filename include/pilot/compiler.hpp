#pragma once
#include "lexer.hpp"
#include "hindi.hpp"
#include "parser.hpp"
#include "analyzer.hpp"
#include "optimizer.hpp"
#include "llvm_backend.hpp"
namespace pilot { class Compiler { public: std::string compile(const std::string& source){ auto normalized=normalizeHindi(source); Lexer l(normalized); Parser p(l.tokenize()); auto program=p.parse(); SemanticAnalyzer().analyze(program); Optimizer().run(program); return LLVMBackend().emit(program); } }; }
