/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 14:37:26 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/18 18:00:39 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
   
ClapTrap::ClapTrap(std::string name) : HitPoints (10), EnergyPoints (10), AttackDamage (0)
{
    std::cout << "Default constructor ClapTrap called 🤖" << std::endl;
    this->name = name;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "Copy constructor ClapTrap called 🤖⚡🤖" << std::endl;
    *this = other;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "Copy assignment operator ClapTrap called 🤖💡🤖" << std::endl;
    if (this != &other)
    {
        this->name = other.name;
        this->HitPoints = other.HitPoints;
        this->EnergyPoints = other.EnergyPoints;
        this->AttackDamage = other.AttackDamage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "Destructor ClapTrap called 💥" << std::endl;
}

void ClapTrap::attack(const std::string& target)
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
        std::cout << "ClapTrap " << this->name << " attacks ⚔️ " << target << ", causing " << this->AttackDamage << " points of damage ! 💔" << std::endl;
        this->EnergyPoints = this->EnergyPoints -1;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if(this->HitPoints > 0)
    {
        this->HitPoints = this->HitPoints - amount;
        std::cout << "ClapTrap " << this->name << " have take " << amount << " damage 💔" << std::endl;
    }
    else
    {
        std::cout << "ClapTrap " << this->name << " is dead ☠️" << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount)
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
        std::cout << "ClapTrap " << this->name << " have recover " << amount << " Hit points ❤️" << std::endl;
        this->HitPoints = this->HitPoints + amount;
        this->EnergyPoints = this->EnergyPoints - 1;
        return ;
    }
}