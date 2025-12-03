/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 21:06:49 by hoox              #+#    #+#             */
/*   Updated: 2025/12/03 17:25:31 by hoox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(){
    
}

Contact::~Contact() {
    
}

void Contact::setFirstName(std::string str)
{
    _firstName = str;
}
void Contact::setLastName(std::string str)
{
    _lastName = str;
}
void Contact::setNickName(std::string str)
{
    _nickName = str;
}
int Contact::setPhoneNumber(std::string str)
{
    for(size_t i = 0; i < str.length(); i++)
    {
        if (!std::isdigit(str[i]))
            return 0;
        i++;
    }
    _phoneNumber = str;
    return 1;
}
void Contact::setDarkSecret(std::string str)
{
    _darkSecret = str;
}

std::string Contact::getFirstName() const
{
    return _firstName;
}
std::string Contact::getLastName() const
{
    return _lastName;
}
std::string Contact::getNickName() const
{
    return _nickName;
}
std::string Contact::getPhoneNumber() const
{
    return _phoneNumber;
}
std::string Contact::getDarkSecret() const
{
    return _darkSecret;
}
