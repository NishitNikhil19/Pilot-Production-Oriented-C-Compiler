#pragma once
#include "diagnostics.hpp"
#include <string>
namespace pilot {
enum class TokenKind { Identifier, Integer, String, Keyword, Operator, Colon, Comma, LBracket, RBracket, LAngle, RAngle, Newline, Indent, Dedent, End, Dot, Scope, Unknown };
struct Token { TokenKind kind; std::string text; SourceLocation loc; };
inline bool isKeyword(const std::string&s){return s=="is"||s=="are"||s=="return"||s=="print"||s=="display"||s=="get"||s=="if"||s=="else"||s=="exit"||s=="clear"||s=="sleep"||s=="function"||s=="call"||s=="range"||s=="till"||s=="to"||s=="as";}
}
