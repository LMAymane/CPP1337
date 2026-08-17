#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <stack>
#include <string>
#include <cstdlib>
#include <sstream>
#include <climits>

class RPN
{
    private:
        std::stack<int>_stack;
    public:
        RPN();
        RPN(const RPN& obj);
        RPN& operator=(const RPN& obj);
        ~RPN();
        bool isOperator(const std::string& tok) const;
        void mathOperation(const std::string& tok);
        void rpnEngine(const std::string& str);
};

#endif