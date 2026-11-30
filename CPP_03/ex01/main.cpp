/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 14:37:52 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/18 18:02:20 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main ()
{
    ClapTrap Clapinou ("Clapinou");
    ClapTrap Trapinou ("Trapinou");
    ScavTrap Scavinou ("Scavinou");

    Clapinou.attack("Trapinou");
    Trapinou.takeDamage(10);
    Trapinou.beRepaired(5);
    Clapinou.attack("Scavinou");
    Scavinou.takeDamage(5);
    Scavinou.attack("Clapinou");
    Scavinou.beRepaired(5);
    Scavinou.guardGate();
    return(0);
}