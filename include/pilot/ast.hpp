#pragma once
#include "diagnostics.hpp"
#include <memory>
#include <string>
#include <vector>
namespace pilot {
enum class Type { Int, String, Void, Unknown };
struct Expr { SourceLocation loc; virtual ~Expr()=default; };
using ExprPtr=std::unique_ptr<Expr>;
struct IntExpr:Expr{ long long value; IntExpr(long long v,SourceLocation l):value(v){loc=l;} };
struct StringExpr:Expr{ std::string value; StringExpr(std::string v,SourceLocation l):value(std::move(v)){loc=l;} };
struct VarExpr:Expr{ std::string name; VarExpr(std::string n,SourceLocation l):name(std::move(n)){loc=l;} };
struct ArrayExpr:Expr{ std::string name; std::vector<ExprPtr> indices; ArrayExpr(std::string n,SourceLocation l):name(std::move(n)){loc=l;} };
struct BinaryExpr:Expr{ std::string op; ExprPtr lhs,rhs; BinaryExpr(std::string o,ExprPtr a,ExprPtr b,SourceLocation l):op(std::move(o)),lhs(std::move(a)),rhs(std::move(b)){loc=l;} };
struct UnaryExpr:Expr{ std::string op; ExprPtr operand; UnaryExpr(std::string o,ExprPtr e,SourceLocation l):op(std::move(o)),operand(std::move(e)){loc=l;} };
struct Stmt { SourceLocation loc; virtual ~Stmt()=default; };
using StmtPtr=std::unique_ptr<Stmt>;
struct Block { std::vector<StmtPtr> statements; };
struct VarDecl:Stmt{ std::string name; ExprPtr value; bool array=false; bool reassign=false; std::vector<int> dims; std::vector<ExprPtr> initial; };
struct Assign:Stmt{ ExprPtr target; ExprPtr value; };
struct Print:Stmt{ std::vector<ExprPtr> values; std::string color; bool inlineMode=false; };
struct Get:Stmt{ std::vector<std::string> names; };
struct If:Stmt{ ExprPtr condition; Block thenBlock; std::unique_ptr<Block> elseBlock; };
struct Till:Stmt{ ExprPtr condition; Block body; };
struct Range:Stmt{ ExprPtr begin,end; std::string iterator; Block body; };
struct Function:Stmt{ std::string name; std::vector<std::string> params; Block body; };
struct Call:Stmt{ std::string name; std::vector<ExprPtr> args; };
struct Return:Stmt{ ExprPtr value; };
struct Exit:Stmt{ ExprPtr value; };
struct Sleep:Stmt{ ExprPtr value; };
struct Clear:Stmt{};
struct Program { Block root; };
}
