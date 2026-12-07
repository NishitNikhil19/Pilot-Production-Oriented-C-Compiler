#pragma once
#include "token.hpp"
#include <string>
#include <vector>
namespace pilot { class Lexer { public: explicit Lexer(std::string source):source_(std::move(source)){} std::vector<Token> tokenize() const; private: std::string source_; }; }
