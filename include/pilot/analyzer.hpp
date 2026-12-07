#pragma once
#include "ast.hpp"
#include <unordered_map>
#include <unordered_set>
namespace pilot { struct Symbol { Type type; bool array=false; std::vector<int> dims; };
class SemanticAnalyzer { public: void analyze(Program&); private: std::vector<std::unordered_map<std::string,Symbol>> scopes_; std::unordered_map<std::string,Function*> functions_; void block(Block&); void stmt(Stmt&); Type expr(Expr&); Symbol* lookup(const std::string&); void declare(const std::string&,Symbol,SourceLocation); };
}
