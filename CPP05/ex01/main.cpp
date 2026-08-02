#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "\n--- TEST 1: FORM CREATION (INVALID) ---" << std::endl;
    try {
        Form f1("Impossible Form", 0, 50);
    }
    catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    try {
        Form f2("Invalid Form", 151, 50);
    }
    catch (std::exception &e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 2: FORM CREATION (VALID) ---" << std::endl;
    try {
        Bureaucrat bob("Bob", 10);
        Bureaucrat alice("Alice", 50);
    
        Form taxForm("Tax Return", 20, 40);

        std::cout << bob << std::endl;
        std::cout << alice << std::endl;
        std::cout << taxForm << std::endl;

        std::cout << "\n--- TEST 3: FAILED SIGNING (Grade too low) ---" << std::endl;
        alice.signForm(taxForm);
    
        std::cout << taxForm << std::endl;

        std::cout << "\n--- TEST 4: SUCCESSFUL SIGNING ---" << std::endl;
        bob.signForm(taxForm);

        std::cout << taxForm << std::endl;
    }
    catch (std::exception &e) {
        std::cerr << "Unexpected Exception: " << e.what() << std::endl;
    }

    return 0;
}
