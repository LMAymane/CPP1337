#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat
{
    private:
        const std::string _name;
        int _grade;
    public:
        Bureaucrat();
        ~Bureaucrat();
        Bureaucrat(std::string name, int grade);
        Bureaucrat(Bureaucrat& obj);
        Bureaucrat& operator=(Bureaucrat& obj);
        std::string getName() const;
        int getGrade() const;
        void gradeIncrement();
        void gradeDecrement();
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
    std::ostream& operator<<(std::ostream& obj, Bureaucrat& o);

#endif