#include "Intern.hpp"

Intern::Intern(){

}

Intern::~Intern()
{

}

Intern::Intern(Intern& obj)
{
    (void)obj;
}

Intern& Intern::operator=(Intern& obj)
{
    (void)obj;
    return *this;
}

const char *Intern::FormNotFound::what() const throw()
{
    return ("Form Not available !!");
}

AForm* Intern::makeForm(std::string formName, std::string target)
{
    std::string Forms[] = {"PresidentialPardonForm", "RobotomyRequestForm", "ShrubberyCreationForm"};
    int i = 0;
    
    for (i = 0; i < 3; i++)
    {
        if (Forms[i] == formName)
            break ;
    }
    switch (i)
    {
        case 0:
            std::cout << "Intern creates " << formName << std::endl;
            return (new PresidentialPardonForm(target));
        case 1:
            std::cout << "Intern creates " << formName << std::endl;
            return (new RobotomyRequestForm(target));
        case 2:
            std::cout << "Intern creates " << formName << std::endl;
            return (new ShrubberyCreationForm(target));
        default:
            throw Intern::FormNotFound();
    }
}