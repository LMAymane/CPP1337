/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 14:47:26 by hoox              #+#    #+#             */
/*   Updated: 2025/12/11 22:32:24 by hoox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main()
{
    Harl object;
    
    std::cout << "------------------ DEBUG ------------------" << std::endl;
    object.complain("DEBUG");
    std::cout << "------------------ INFO ------------------" << std::endl;
    object.complain("INFO");
    std::cout << "------------------ WARNING ------------------" << std::endl;
    object.complain("WARNING");
    std::cout << "------------------ ERROR ------------------" << std::endl;
    object.complain("ERROR");
    std::cout << "------------------ INVALID ------------------" << std::endl;
    object.complain("INVALID");
    return 0;
}