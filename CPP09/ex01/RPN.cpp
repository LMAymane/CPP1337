#include "RPN.hpp"

RPN::RPN(){}

RPN::RPN(const RPN& obj) : _stack(obj._stack) {}

RPN& RPN::operator=(const RPN& obj)
{
    if (this != &obj)
        _stack = obj._stack;
    return *this;
}

bool RPN::isOperator(const std::string& token) const
{
    if (token.length() == 1 && (token[0] == '+' || token[0] == '-'
        || token[0] == '*' || token[0] == '/'))
        return true;
    return false;
}

void mathOperation(const std::string& obj)
{
    
}

void RPN::rpnEngine(const std::string& str){
    std::stringstream ss(str);
    std::string token;

    while (ss >> token)
    {
        if (isOperator(token))
            mathOperation(token);
    }
}