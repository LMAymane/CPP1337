#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <fstream>

class ShrubberyCreationForm : public AForm
{
    private:
        std::string _target;
    public:
        ShrubberyCreationForm();
        ~ShrubberyCreationForm();
        ShrubberyCreationForm(std::string target);
        ShrubberyCreationForm(ShrubberyCreationForm& obj);
        ShrubberyCreationForm& operator=(ShrubberyCreationForm& obj);
        void getExecuted() const;
        class FileOpenError : public std::exception
        {
            virtual const char* what() const throw();
        };
};

#endif