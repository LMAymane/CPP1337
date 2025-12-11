/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 17:33:34 by hoox              #+#    #+#             */
/*   Updated: 2025/12/11 14:12:20 by hoox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fstream>

void loop(std::string s1, std::string s2, std::ifstream& in, std::ofstream& out)
{
    std::string line;

    while (std::getline(in, line))
    {
        size_t pos = 0;
        while((pos = line.find(s1, pos)) != std::string::npos)
        {
            line.erase(pos, s1.length());
            line.insert(pos, s2);
            pos += s2.length();
        }
        out << line << std::endl;
    }
}

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cout << "Please enter : ./program <file> <s1> <s2>" << std::endl;
        return 1;
    }
    std::string search = av[2];
    if (search.empty())
    {
        std::cout << "You can't search for empty string !" << std::endl;
        return 1;
    }
    std::string replace = av[3];
    std::string file_in_name = av[1];
    std::string line;
    std::ifstream file_in(av[1]);
    if (!file_in.is_open())
    {
        std::cerr << "Error: Could not open file." << std::endl;
        return 1;
    }
    std::string file_out_name = file_in_name + ".replace";
    std::ofstream file_out(file_out_name.c_str());
    if (!file_out.is_open())
    {
        std::cerr << "Error: Could not open file." << std::endl;
        return 1;
    }
    loop(search, replace, file_in, file_out);
    file_in.close();
    file_out.close();
}
