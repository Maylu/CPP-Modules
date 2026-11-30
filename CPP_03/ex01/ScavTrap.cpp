/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 17:27:50 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/18 18:00:39 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    HitPoints = 100;
    EnergyPoints = 50;
    AttackDamage = 20;        
    std::cout << "Default constructor ScavTrap called 🤖" << std::endl;
    this->name = name;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "Copy constructor ScavTrap called 🤖⚡🤖" << std::endl;
    *this = other;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "Copy assignment operator ScavTrap called 🤖💡🤖" << std::endl;
    if (this != &other)
    {
        this->name = other.name;
        this->HitPoints = other.HitPoints;
        this->EnergyPoints = other.EnergyPoints;
        this->AttackDamage = other.AttackDamage;
    }
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "Destructor ScavTrap called 💥" << std::endl;
}

void ScavTrap::guardGate()
{
    if (this->HitPoints <= 0)
    {
        std::cout << "ClapTrap " << this->name << " is dead ☠️" << std::endl;
        return ;
    }
    else if (this->EnergyPoints <= 0)
    {
        std::cout << "ClapTrap " << this->name << " has no Energy points left ! ☠️" << std::endl;
        return ; 
    }
    else
        std::cout << this->name << " is protecting the gate 🛡️ 🏰" << std::endl;   

}

void ScavTrap::attack(const std::string& target)
{
    if (this->HitPoints <= 0)
    {
        std::cout << "ClapTrap " << this->name << " is dead ☠️" << std::endl;
        return ;
    }
    else if (this->EnergyPoints <= 0)
    {
        std::cout << "ClapTrap " << this->name << " has no Energy points left ! ☠️" << std::endl;
        return ; 
    }
    else
    {
        std::cout << "ClapTrap " << this->name << " charge 🛡️ " << target << ", causing " << this->AttackDamage << " points of damage ! 💔" << std::endl;
        this->EnergyPoints = this->EnergyPoints -1;
    }
}
