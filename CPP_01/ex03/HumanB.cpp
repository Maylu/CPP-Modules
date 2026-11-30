/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 19:25:27 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/15 19:08:44 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

void HumanB::attack()
{
    std::cout << this->name <<  " attacks with their " << this->m_weapon->getType() << std::endl;
}
void HumanB::setWeapon(Weapon &my_weapon)
{
    this->m_weapon = &my_weapon;
}

HumanB::HumanB(std::string my_name) : name(my_name), m_weapon(nullptr)
{

}
HumanB::~HumanB()
{

}