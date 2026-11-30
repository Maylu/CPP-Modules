/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 21:27:41 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/18 17:57:39 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    HitPoints = 100;
    EnergyPoints = 50;
    AttackDamage = 20;        
    std::cout << "Default constructor FragTrap called 🤖" << std::endl;
    this->name = name;
}

FragTrap :: FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "Copy constructor FragTrap called 🤖⚡🤖" << std::endl;
    *this = other;
}

FragTrap& FragTrap :: operator=(const FragTrap& other)
{
    std::cout << "Copy assignment operator FragTrap called 🤖💡🤖" << std::endl;
    if (this != &other)
    {
        this->name = other.name;
        this->HitPoints = other.HitPoints;
        this->EnergyPoints = other.EnergyPoints;
        this->AttackDamage = other.AttackDamage;
    }
    return *this;
}

FragTrap :: ~FragTrap()
{
    std::cout << "Destructor FragTrap called 💥" << std::endl;
}

void FragTrap :: attack(const std::string& target)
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
        std::cout << "ClapTrap " << this->name << " cuts 🔪🩸 " << target << ", causing " << this->AttackDamage << " points of damage ! 💔" << std::endl;
        this->EnergyPoints = this->EnergyPoints -1;
    }
}

void FragTrap :: highFivesGuys(void)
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
        std::cout << this->name << " makes high fives with others 🙏🙏" << std::endl;
}