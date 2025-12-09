/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 22:44:54 by hoox              #+#    #+#             */
/*   Updated: 2025/12/06 22:51:20 by hoox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type)
{
    _type = type;
}

Weapon::~Weapon()
{
    
}

const std::string& Weapon::getType()
{
    const std::string& ref = _type;
    return ref;
}

void Weapon::setType(std::string type)
{
    _type = type;
}