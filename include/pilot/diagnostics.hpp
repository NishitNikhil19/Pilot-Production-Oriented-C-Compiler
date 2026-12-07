#pragma once
#include <stdexcept>
#include <string>
#include <sstream>
namespace pilot {
struct SourceLocation { int line=1; int column=1; };
class CompileError : public std::runtime_error {
public:
  SourceLocation loc;
  CompileError(SourceLocation l, const std::string& msg):std::runtime_error(msg),loc(l){}
};
inline std::string formatError(const CompileError& e){std::ostringstream o; o<<"error:"<<e.loc.line<<":"<<e.loc.column<<": "<<e.what(); return o.str();}
}
