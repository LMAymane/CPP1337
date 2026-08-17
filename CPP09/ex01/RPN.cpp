#include "RPN.hpp"

RPN::RPN(){}

RPN::RPN(const RPN& obj) : _stack(obj._stack) {}

RPN& RPN::operator=(const RPN& obj)
{
    if (this != &obj)
        _stack = obj._stack;
    return *this;
}

RPN::~RPN(){}

bool RPN::isOperator(const std::string& token) const
{
    return (token == "+" || token == "-" || token == "*" || token == "/");
}

void RPN::mathOperation(const std::string& tok)
{
    long result = 0;
    if (_stack.size() < 2)
        throw std::runtime_error("Error: not enough numbers");
    long right = _stack.top();
    _stack.pop();
    long left = _stack.top();
    _stack.pop();
    if (tok == "+")
        result = left + right;
    else if (tok == "-")
        result = left - right;
    else if (tok == "*")
        result = left * right;
    else if (tok == "/")
    {
        if (right == 0)
            throw std::runtime_error("Error: division by zero");
        result = left / right;
    }
    if (result > INT_MAX || result < INT_MIN)
        throw std::runtime_error("Error: integer overflow detected.");
    _stack.push(result);
}

void RPN::rpnEngine(const std::string& str){
    std::stringstream ss(str);
    std::string token;
    long num;

    while (ss >> token)
    {
        if (isOperator(token))
            mathOperation(token);
        else if (token.length() == 1 && std::isdigit(token[0])){
            num = std::atol(token.c_str());
            _stack.push(num);
        }
        else{
            std::cout << "Error" << std::endl;
            return ;
        }
    }
    if (_stack.size() != 1) {
        std::cout << "Error" << std::endl;
        return;
    }
    std::cout << _stack.top() << std::endl;
}