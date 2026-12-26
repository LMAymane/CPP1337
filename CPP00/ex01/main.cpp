/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aylamiri <aylamiri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 16:09:56 by aylamiri          #+#    #+#             */
/*   Updated: 2025/12/03 18:44:21 by aylamiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main(int ac, char **av)
{    
    if (ac > 1)
    {
        std::cout << "Error: This program does not accept arguments." << std::endl;
        return 1;
    }
    (void)av;
    PhoneBook book;
    std::string command;

    while (1)
    {
        std::cout << ">> ";
        if (!std::getline(std::cin, command))
            break ;
        if (command == "EXIT")
        {
            std::cout << "EXIT PROGRAM !" << std::endl;
            break ;
        }
        else if (command == "ADD")
            book.addContact();
        else if (command == "SEARCH")
            book.searchContact();
        else
            std::cout << "INVALID COMMAND" << std::endl;
    }
    return 0;
}