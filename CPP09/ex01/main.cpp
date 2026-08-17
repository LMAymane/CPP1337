#include "RPN.hpp"

int main(int ac, char** av)
{
    if (ac != 2)
    {
        std::cout << "Error" << std::endl;
        return 1;
    }
    RPN calculator;
    
    try
    {
        calculator.rpnEngine(av[1]);  
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    
}