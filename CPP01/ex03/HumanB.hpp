/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoox <hoox@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 18:30:11 by hoox              #+#    #+#             */
/*   Updated: 2025/12/08 16:57:58 by hoox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB{
    private:
        std::string _name;
        Weapon* _weapon;
    public:
        HumanB(std::string _name);
        ~HumanB();
        void attack();
        void setWeapon(Weapon& weapon);
};

#endif