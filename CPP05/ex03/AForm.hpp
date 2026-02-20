#ifndef AFORM_HPP
#define AFORM_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
    private:
        const std::string _name;
        bool _isSigned;
        const int _reqGradeSign;
        const int _reqGradeExec;
    public:
        AForm();
        virtual ~AForm();
        AForm(std::string Name, int reqGradeSign, int reqGradeExec);
        AForm(AForm& obj);
        AForm& operator=(AForm& obj);
        std::string getName() const;
        int getGradeSign() const;
        int getGradeExec() const;
        bool getIsSigned() const;
        void beSigned(Bureaucrat& bureaucrat);
        void execute(Bureaucrat const & executor) const;
        virtual void getExecuted() const =0;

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

        class FormNotSigned : public std::exception
        {
            public:
                virtual const char* what() const throw();        
        };
};

std::ostream& operator<<(std::ostream &obj, AForm &AForm);

#endif