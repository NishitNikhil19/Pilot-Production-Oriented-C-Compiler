#pragma once
#include "ast.hpp"
namespace pilot { class Optimizer { public: void run(Program&); private: ExprPtr fold(ExprPtr); void block(Block&); void stmt(StmtPtr&); }; }
