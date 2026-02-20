#ifndef INTERN_HPP
#define INTERN_HPP

#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"

class AForm;

class Intern
{
    public:
        Intern();
        ~Intern();
        Intern(Intern& obj);
        Intern& operator=(Intern& obj);
        AForm* makeForm(std::string formName, std::string target);
        class FormNotFound : public std::exception
        {
            virtual const char *what() const throw();
        };
};

#endif