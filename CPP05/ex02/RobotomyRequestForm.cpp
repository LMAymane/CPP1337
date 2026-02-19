#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm::AForm("RobotomyRequestForm", 72, 45),  _target("default")
{

}

RobotomyRequestForm::~RobotomyRequestForm()
{
    
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm::AForm("RobotomyRequestForm", 72, 45), _target(target)
{

}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm& obj) : AForm::AForm(obj), _target(obj._target)
{
    
}

RobotomyRequestForm& RobotomyRequestForm::operator=(RobotomyRequestForm& obj)
{
    if (this != &obj)
    {
        _target = obj._target;
        AForm::operator=(obj);
    }
    return *this;
}

void RobotomyRequestForm::getExecuted() const
{
    std::cout << "Trrrrrrrrrr...Bzzzzzzz...tzzzzzzzz" << std::endl;
    int randomNumber = std::rand() % 2;
    if (randomNumber == 1)
        std::cout << _target << " has been robotomized successfully!" << std::endl;
    else
        throw RobotomyRequestForm::RobotomyFailed();
}

const char* RobotomyRequestForm::RobotomyFailed::what() const throw()
{
    return ("Oops!! Robotomy failed");
}
