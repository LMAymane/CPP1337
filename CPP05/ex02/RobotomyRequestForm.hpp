#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <ctime>

class RobotomyRequestForm : public AForm
{
    private:
        std::string _target;
    public:
        RobotomyRequestForm();
        ~RobotomyRequestForm();
        RobotomyRequestForm(std::string target);
        RobotomyRequestForm(RobotomyRequestForm& obj);
        RobotomyRequestForm& operator=(RobotomyRequestForm &obj);
        void getExecuted() const;
        class RobotomyFailed : public std::exception
        {
            virtual const char *what() const throw();
        };
};

#endif