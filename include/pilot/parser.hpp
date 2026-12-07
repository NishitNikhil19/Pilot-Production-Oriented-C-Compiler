#pragma once
#include "ast.hpp"
#include "token.hpp"
#include <vector>
namespace pilot { class Parser { public: explicit Parser(std::vector<Token> t):t_(std::move(t)){} Program parse(); private: std::vector<Token> t_; size_t i_=0; const Token& cur()const; bool match(TokenKind k,const char*txt=nullptr); const Token& expect(TokenKind k,const std::string&msg); void skipNewlines(); Block parseBlock(int indent); StmtPtr parseStmt(); ExprPtr parseExpr(int minPrec=0); ExprPtr parsePrimary(); ExprPtr parsePostfix(ExprPtr); int precedence(const std::string&)const; std::vector<ExprPtr> parseArgs(); }; }
