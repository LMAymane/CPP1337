#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main() {
    Intern someRandomIntern;
    AForm* rrf;
    AForm* failForm;

    try {
        rrf = someRandomIntern.makeForm("RobotomyRequestForm", "Bender"); 
        delete rrf;

        failForm = someRandomIntern.makeForm("PizzaRequestForm", "Me");
        delete failForm;
    }
    catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}