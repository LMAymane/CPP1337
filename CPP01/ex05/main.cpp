#include "Harl.hpp"

int main()
{
    Harl object;
    
    std::cout << "------------------ DEBUG ------------------" << std::endl;
    object.complain("DEBUG");
    std::cout << "------------------ INFO ------------------" << std::endl;
    object.complain("INFO");
    std::cout << "------------------ WARNING ------------------" << std::endl;
    object.complain("WARNING");
    std::cout << "------------------ ERROR ------------------" << std::endl;
    object.complain("ERROR");
    std::cout << "------------------ INVALID ------------------" << std::endl;
    object.complain("INVALID");
    return 0;
}