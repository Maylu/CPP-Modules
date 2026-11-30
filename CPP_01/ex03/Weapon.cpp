/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 15:54:07 by gcamara           #+#    #+#             */
/*   Updated: 2026/06/29 10:04:46 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

const std::string& Weapon::getType()
{
    return(this->Type);
}
void Weapon::setType(std::string string)
{
    this->Type = string;
}
Weapon::Weapon()
{

}
Weapon::Weapon(std::string name_type) : Type(name_type)
{

}
Weapon::~Weapon()
{
       
}