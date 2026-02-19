#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm::AForm("PresidentialPardonForm", 25, 5), _target("default")
{

}

PresidentialPardonForm::~PresidentialPardonForm()
{

}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm::AForm("PresidentialPardonForm", 25, 5), _target(target)
{

}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm& obj) : AForm::AForm(obj), _target(obj._target)
{

}

PresidentialPardonForm& PresidentialPardonForm::operator=(PresidentialPardonForm& obj)
{
    if (this != &obj)
    {
        _target = obj._target;
        AForm::operator=(obj);
    }
    return (*this);
}

void PresidentialPardonForm::getExecuted() const
{
    std::cout << "The target " << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}