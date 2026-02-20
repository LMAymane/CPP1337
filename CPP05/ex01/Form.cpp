#include "Form.hpp"

Form::Form() : _name("Default"), _isSigned(false), _reqGradeSign(150), _reqGradeExec(150)
{

}

Form::~Form()
{

}

Form::Form(std::string Name, int reqGradeSign, int reqGradeExec) : _name(Name), _reqGradeSign(reqGradeExec), _reqGradeExec(reqGradeSign)
{
    if (_reqGradeExec < 1)
        throw Form::GradeTooHighException();
    else if (_reqGradeExec > 150)
        throw Form::GradeTooLowException();
    if (_reqGradeSign < 1)
        throw Form::GradeTooHighException();
    else if (_reqGradeSign > 150)
        throw Form::GradeTooLowException();
}

Form::Form(Form& obj) : _name(obj._name), _isSigned(obj._isSigned), _reqGradeSign(obj._reqGradeSign), _reqGradeExec(obj._reqGradeExec)
{

}

Form& Form::operator=(Form& obj)
{
    if (this != &obj)
        _isSigned = obj._isSigned;
    return (*this);
}

std::string Form::getName() const
{
    return (_name);
}

int Form::getGradeExec() const
{
    return (_reqGradeExec);
}

int Form::getGradeSign() const
{
    return (_reqGradeSign);
}

bool Form::getIsSigned() const
{
    return (_isSigned);
}

void Form::beSigned(Bureaucrat& bureaucrat)
{
    if (bureaucrat.getGrade() <= Form::getGradeSign())
        _isSigned = true;
    else
        throw Form::GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw()
{
    return ("Grade too High !!");
}

const char *Form::GradeTooLowException::what() const throw()
{
    return ("Grade too Low !!");
}

std::ostream& operator<<(std::ostream &obj, Form &form)
{
    return (obj << "Form Name : " << form.getName() << ", is signed : " << form.getIsSigned() << ", Grade to sign it : "<< form.getGradeSign() <<", Grade to execute it : " << form.getGradeExec() << std::endl);
}
