/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aylamiri <aylamiri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 21:14:03 by aylamiri          #+#    #+#             */
/*   Updated: 2025/12/03 18:09:39 by aylamiri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

void convert_input(char *str)
{
    for (int i = 0; str[i]; i++)
    {
        if (std::isalpha(str[i]))
            std::cout << (char)std::toupper(str[i]);
        else
            std::cout << str[i];
    }
}

int main(int ac, char **av)
{
    char **str;
    str = av + 1;
    if (ac == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
    else
    {
        for(int i = 0; str[i]; i++)
            convert_input(str[i]);
        std::cout << std::endl;
    }
    return 0;
}
