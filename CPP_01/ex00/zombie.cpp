/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 15:52:11 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/14 12:40:16 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

void Zombie::announce( void )
{
    std::cout << getName() << ": BraiiiiiiinnnzzzZ... 🧠 " << std::endl;
}

void Zombie::setName(std::string name)
{
    this->name = name;
}

std::string Zombie::getName()
{
    return(this->name);
}

Zombie::Zombie()
{
    std::cout << "Zombie is Created" << std::endl;
}

Zombie::~Zombie()
{
    std::cout << getName() << ": is desstroyed" << std::endl;
}