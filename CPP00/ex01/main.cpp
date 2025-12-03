/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 00:53:23 by hoox              #+#    #+#             */
/*   Updated: 2025/12/03 17:29:54 by hoox             ###   ########.fr       */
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