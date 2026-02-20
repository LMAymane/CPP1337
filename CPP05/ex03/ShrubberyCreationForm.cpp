#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm::AForm("ShrubberyCreationForm", 145, 137), _target("default")
{

}

ShrubberyCreationForm::~ShrubberyCreationForm()
{

}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm::AForm("ShrubberyCreationForm", 145, 137), _target(target)
{

}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm& obj) : AForm::AForm(obj), _target(obj._target)
{

}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(ShrubberyCreationForm& obj)
{
    if (this != &obj)
    {
        _target = obj._target;
        AForm::operator=(obj);
    }
    return *this;
}

void ShrubberyCreationForm::getExecuted() const 
{
    std::string fileName = _target + "_shrubbery";
    std::ofstream fileOut(fileName.c_str());
    if (!fileOut.is_open())
        throw ShrubberyCreationForm::FileOpenError();
    else
    {
        fileOut << "      ccee88oo\n";
        fileOut << "  C8O8O8Q8PoObo8oo\n";
        fileOut << " dOB69QO8PdUOpugoO9bD\n";
        fileOut << "CgggbU8OU qOp qOdoUOdcb\n";
        fileOut << "    6OuU  /p u gcoUodpP\n";
        fileOut << "      \\\\\\//  /douUP\n";
        fileOut << "        \\\\\\////\n";
        fileOut << "         |||/\\\n";
        fileOut << "         |||\\/\n";
        fileOut << "         |||||\n";
        fileOut << "   .....//||||\\....\n";

        fileOut.close();
    }
}

const char* ShrubberyCreationForm::FileOpenError::what() const throw()
{
    return ("Open file ERROR !!");
}
