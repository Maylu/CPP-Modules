/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 19:25:27 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/15 19:05:54 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "Weapon.hpp"

void HumanA::attack()
{
    std::cout << this->name <<  " attacks with their " << m_weapon.getType() << std::endl;
}
HumanA::HumanA(std::string my_name, Weapon& class_weapon) : name(my_name), m_weapon(class_weapon)
{

}
HumanA::~HumanA()
{

}