#pragma once
#include "ast.hpp"
#include <string>
#include <unordered_map>
namespace pilot { class LLVMBackend { public: std::string emit(const Program&); private: std::string out_; int temp_=0,label_=0,str_=0; std::string tmp(); std::string label(); std::string esc(const std::string&)const; std::string emitExpr(const Expr&,std::unordered_map<std::string,std::string>&); void emitBlock(const Block&,std::unordered_map<std::string,std::string>&,bool functionScope=false); void emitStmt(const Stmt&,std::unordered_map<std::string,std::string>&,bool functionScope); }; }
