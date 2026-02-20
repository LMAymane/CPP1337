#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
    private:
        const std::string _name;
        bool _isSigned;
        const int _reqGradeSign;
        const int _reqGradeExec;
    public:
        Form();
        ~Form();
        Form(std::string Name, int reqGradeSign, int reqGradeExec);
        Form(Form& obj);
        Form& operator=(Form& obj);
        std::string getName() const;
        int getGradeSign() const;
        int getGradeExec() const;
        bool getIsSigned() const;
        void beSigned(Bureaucrat& bureaucrat);

        class GradeTooHighException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
};

std::ostream& operator<<(std::ostream &obj, Form &form);

#endif