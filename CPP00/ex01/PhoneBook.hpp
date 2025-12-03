/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 21:39:02 by hoox              #+#    #+#             */
/*   Updated: 2025/12/03 17:25:12 by hoox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>

class PhoneBook{
    private:
        Contact _contacts[8];
        int _index;
        int _savedCount;
    public:
        PhoneBook();
        ~PhoneBook();
        void addContact();
        void searchContact();
        std::string _resizeInput(std::string str);
};

#endif