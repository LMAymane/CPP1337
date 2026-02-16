#include "Bureaucrat.hpp"

int main()
{
    try {
        Bureaucrat normal("Normal Bob", 50);
        std::cout << normal << std::endl;

        normal.gradeIncrement();
        std::cout << "After increment: " << normal << std::endl;

        normal.gradeDecrement();
        std::cout << "After decrement: " << normal << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Exception 1: " << e.what() << std::endl;
    }
    std::cout << "-----------------------------------" << std::endl;

    try {
        std::cout << "Attempting to create High Rank (0)..." << std::endl;
        Bureaucrat high("High Bob", 0);
        std::cout << "This line should NOT print!" << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Caught Exception: " << e.what() << std::endl;
    }
    std::cout << "-----------------------------------" << std::endl;

    try {
        std::cout << "Attempting to create Low Rank (151)..." << std::endl;
        Bureaucrat low("Low Bob", 151);
        std::cout << "This line should NOT print!" << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Caught Exception: " << e.what() << std::endl;
    }
    std::cout << "-----------------------------------" << std::endl;

    return 0;
}
