#include <iostream>
#include <cstdlib> // For rand(), srand()
#include <ctime>   // For time()
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    // 1. Seed the random number generator (Essential for Robotomy!)
    // std::srand(std::time(NULL));

    std::cout << "\n-----------------------------------------------------" << std::endl;
    std::cout << "          TEST 1: SHRUBBERY CREATION FORM" << std::endl;
    std::cout << "          (Sign: 145, Exec: 137)" << std::endl;
    std::cout << "-----------------------------------------------------" << std::endl;
    
    try {
        Bureaucrat gardener("Gardener", 130); // High enough to sign & exec
        ShrubberyCreationForm bush("Home");

        std::cout << gardener << std::endl;
        std::cout << bush << std::endl;

        gardener.signForm(bush);
        gardener.executeForm(bush); 
        std::cout << "--> [CHECK]: A file named 'Home_shrubbery' should exist now." << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }


    std::cout << "\n-----------------------------------------------------" << std::endl;
    std::cout << "          TEST 2: ROBOTOMY REQUEST FORM" << std::endl;
    std::cout << "          (Sign: 72, Exec: 45)" << std::endl;
    std::cout << "-----------------------------------------------------" << std::endl;

    try {
        Bureaucrat tech("TechBro", 40); // High enough
        RobotomyRequestForm robot("Bender");

        std::cout << tech << std::endl;
        std::cout << robot << std::endl;

        tech.signForm(robot);
        
        std::cout << "\n[Executing 4 times to check 50% randomness]:" << std::endl;
        tech.executeForm(robot);
        tech.executeForm(robot);
        tech.executeForm(robot);
        tech.executeForm(robot);
    }
    catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }


    std::cout << "\n-----------------------------------------------------" << std::endl;
    std::cout << "          TEST 3: PRESIDENTIAL PARDON FORM" << std::endl;
    std::cout << "          (Sign: 25, Exec: 5)" << std::endl;
    std::cout << "-----------------------------------------------------" << std::endl;

    try {
        Bureaucrat president("Zaphod", 4); // Very high rank
        PresidentialPardonForm mercy("Arthur Dent");

        std::cout << president << std::endl;
        std::cout << mercy << std::endl;

        president.signForm(mercy);
        president.executeForm(mercy);
    }
    catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }


    std::cout << "\n-----------------------------------------------------" << std::endl;
    std::cout << "          TEST 4: FAILURE CASES (Exceptions)" << std::endl;
    std::cout << "-----------------------------------------------------" << std::endl;

    // Case A: Unsigned Form
    try {
        std::cout << "\n[A] Attempting to execute unsigned form:" << std::endl;
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm unsignedForm("Target");

        boss.executeForm(unsignedForm); // Should FAIL (Not Signed)
    }
    catch (std::exception &e) {
        std::cout << "Expected Exception: " << e.what() << std::endl;
    }

    // Case B: Grade too low to Execute
    try {
        std::cout << "\n[B] Attempting to execute with low grade:" << std::endl;
        Bureaucrat intern("Intern", 140); // Can Sign (145) but NOT Execute (137)
        ShrubberyCreationForm hardWork("Garden");

        intern.signForm(hardWork); // Success
        std::cout << "Signed successfully. Now executing..." << std::endl;
        intern.executeForm(hardWork); // Should FAIL (Grade too low)
    }
    catch (std::exception &e) {
        std::cout << "Expected Exception: " << e.what() << std::endl;
    }

    return 0;
}