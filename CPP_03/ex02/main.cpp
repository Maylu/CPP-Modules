/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 14:37:52 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/10 22:32:17 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main ()
{
    ClapTrap Clapinou ("Clapinou");
    ClapTrap Trapinou ("Trapinou");
    ScavTrap Scavinou ("Scavinou");
    FragTrap Frakinou ("Frakinou");

    Clapinou.attack("Trapinou");
    Trapinou.takeDamage(10);
    Trapinou.beRepaired(5);
    Clapinou.attack("Scavinou");
    Scavinou.takeDamage(5);
    Scavinou.attack("Clapinou");
    Scavinou.beRepaired(5);
    Scavinou.guardGate();
    Frakinou.highFivesGuys();
    return(0);
}