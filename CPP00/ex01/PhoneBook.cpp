/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aylamiri <aylamiri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 18:33:05 by aylamiri          #+#    #+#             */
/*   Updated: 2025/12/03 18:44:35 by aylamiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook(){
    std::cout << "WELCOME TO YOUR PHONEBOOK PROGRAM !" << std::endl;
    _index = 0;
    _savedCount = 0;
}

PhoneBook::~PhoneBook(){
    
}

int isNonPrintable(std::string s) {
    for (size_t i = 0; i < s.length(); i++) {
        if (!std::isprint(s[i]))
            return true;
    }
    return false;
}

std::string getInput(std::string str)
{
    std::string input = "";
    while (1)
    {
        std::cout << str;
        if (!std::getline(std::cin, input))
            exit(0);
        if (isNonPrintable(input)) {
            std::cout << "Invalid input!" << std::endl;
            continue;
        }
        if (!input.empty())
            break ;
        std::cout << "INVALID !" << std::endl;
    }
    return input;
}

void PhoneBook::addContact(){
    std::string input;
    int index_target = _index % 8;
    std::cout << "ADD YOUR NEW CONTACT NUMBER : " << index_target + 1 << std::endl;

    input = getInput("First Name: ");
    _contacts[index_target].setFirstName(input);
    input = getInput("Last Name: ");
    _contacts[index_target].setLastName(input);
    input = getInput("NickName: ");
    _contacts[index_target].setNickName(input);
    while (1)
    {
        input = getInput("Phone Number: ");
        if (!_contacts[index_target].setPhoneNumber(input))
            std::cout << "INVALID PHONE NUMBER !" << std::endl;
        else
            break ;
    }
    input = getInput("Darkest Secret: ");
    _contacts[index_target].setDarkSecret(input);
    std::cout << "CONTACT ADDED SUCCESSFULLY !" << std::endl;
    _index++;
    if (_savedCount < 8)
        _savedCount++;
}

std::string PhoneBook::_resizeInput(std::string str)
{
    if (str.length() > 10)
        return ( str.substr(0, 9 )  +  "." );
    return str;
}

void PhoneBook::searchContact()
{
    int i = 0;
    std::string index_char;
    int index = -1;
    std::cout << "---------------------------------------------" << std::endl;
    std::cout << "|   index  |First Name|Last Name |Nickname  |" << std::endl;
    std::cout << "|----------|----------|----------|----------|" << std::endl;

    while (i < _savedCount)
    {
        std::cout << "|" << std::setw(10) << i;
        std::cout << "|" << std::setw(10) << _resizeInput(_contacts[i].getFirstName());
        std::cout << "|" << std::setw(10) << _resizeInput(_contacts[i].getLastName());
        std::cout << "|" << std::setw(10) << _resizeInput(_contacts[i].getNickName());
        std::cout << "|" << std::endl;
        i++;
    }
    std::cout << "---------------------------------------------" << std::endl;
    std::cout << "Enter Contact Index : ";
    if (!std::getline(std::cin, index_char))
        return;
    index = std::atoi(index_char.c_str());
    if (index_char.length() == 1 && std::isdigit(index_char[0]) && index >= 0 && index < _savedCount)
    {
        std::cout << "\n--- Contact Details ---" << std::endl;
        std::cout << "First Name:     " << _contacts[index].getFirstName() << std::endl;
        std::cout << "Last Name:      " << _contacts[index].getLastName() << std::endl;
        std::cout << "Nickname:       " << _contacts[index].getNickName() << std::endl;
        std::cout << "Phone Number:   " << _contacts[index].getPhoneNumber() << std::endl;
        std::cout << "Darkest Secret: " << _contacts[index].getDarkSecret() << std::endl;
    }
    else
    {
        std::cout << "INVALID INDEX !" << std::endl;
        return;
    }
}
