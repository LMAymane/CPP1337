#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)
{
}

Bureaucrat::~Bureaucrat(){}

Bureaucrat::Bureaucrat(const std::string name, int grade) : _name(name)
{
    _grade = grade;
    if (_grade < 1)
		throw (Bureaucrat::GradeTooHighException());
	else if (_grade > 150)
		throw (Bureaucrat::GradeTooLowException());

}

Bureaucrat::Bureaucrat(Bureaucrat& obj)
{
    *this = obj;
}

Bureaucrat& Bureaucrat::operator=(Bureaucrat& obj)
{
    if (this != &obj)
        _grade = obj._grade;
    return(*this);
}

std::string Bureaucrat::getName() const
{
    return _name;
}

int Bureaucrat::getGrade() const
{
    return _grade;
}

void Bureaucrat::gradeIncrement()
{
    _grade--;
    if (_grade < 1)
        throw Bureaucrat::GradeTooHighException();
}

void Bureaucrat::gradeDecrement()
{
    _grade++;
    if (_grade > 150)
        throw Bureaucrat::GradeTooLowException();
}

void Bureaucrat::signForm(AForm& form)
{
    try{
        form.beSigned(*this);
        std::cout << _name << " signed " << form.getName() << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << _name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const & form) const
{
    try{
        form.execute(*this);
        std::cout << _name << " executed " << form.getName() << std::endl;
    }
    catch (std::exception& e){
       std::cout << _name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl; 
    }
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("Grade too High !!");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return ("Grade too Low !!");
}

std::ostream& operator<<(std::ostream& obj, Bureaucrat& o){
    return (obj << o.getName() << ", bureaucrat grade " << o.getGrade() << std::endl);
}
