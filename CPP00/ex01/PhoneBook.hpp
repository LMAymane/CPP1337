/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aylamiri <aylamiri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 16:09:54 by aylamiri          #+#    #+#             */
/*   Updated: 2025/12/03 18:44:37 by aylamiri         ###   ########.fr       */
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