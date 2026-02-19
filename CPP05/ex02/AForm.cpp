#include "AForm.hpp"

AForm::AForm() : _name("Default"), _isSigned(false), _reqGradeSign(150), _reqGradeExec(150)
{

}

AForm::~AForm()
{

}

AForm::AForm(std::string Name, int reqGradeSign, int reqGradeExec) : _name(Name), _reqGradeSign(reqGradeSign), _reqGradeExec(reqGradeExec)
{
    if (_reqGradeExec < 1)
        throw AForm::GradeTooHighException();
    else if (_reqGradeExec > 150)
        throw AForm::GradeTooLowException();
    if (_reqGradeSign < 1)
        throw AForm::GradeTooHighException();
    else if (_reqGradeSign > 150)
        throw AForm::GradeTooLowException();
}

AForm::AForm(AForm& obj) : _name(obj._name), _isSigned(obj._isSigned), _reqGradeSign(obj._reqGradeSign), _reqGradeExec(obj._reqGradeExec)
{

}

AForm& AForm::operator=(AForm& obj)
{
    if (this != &obj)
        _isSigned = obj._isSigned;
    return (*this);
}

std::string AForm::getName() const
{
    return (_name);
}

int AForm::getGradeExec() const
{
    return (_reqGradeExec);
}

int AForm::getGradeSign() const
{
    return (_reqGradeSign);
}

bool AForm::getIsSigned() const
{
    return (_isSigned);
}

void AForm::beSigned(Bureaucrat& bureaucrat)
{
    if (bureaucrat.getGrade() <= AForm::getGradeSign())
        _isSigned = true;
    else
        throw AForm::GradeTooLowException();
}

void AForm::execute(Bureaucrat const & executor) const
{
    if (getIsSigned() == false)
        throw AForm::FormNotSigned();
    else if (executor.getGrade() > getGradeExec())
        throw AForm::GradeTooLowException();
    getExecuted();
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return ("Grade too High !!");
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return ("Grade too Low !!");
}

const char *AForm::FormNotSigned::what() const throw()
{
    return ("This form is not signed yet !!");
}

std::ostream& operator<<(std::ostream &obj, AForm &form)
{
    return (obj << "AForm Name : " << form.getName() << ", is signed : " << form.getIsSigned() << ", Grade to sign it : "<< form.getGradeSign() <<", Grade to execute it : " << form.getGradeExec() << std::endl);
}
