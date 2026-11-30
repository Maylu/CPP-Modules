/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 14:37:52 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/18 18:01:37 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main ()
{
    ClapTrap Clapinou ("Clapinou");
    ClapTrap Trapinou ("Trapinou");

    Clapinou.attack("Trapinou");
    Trapinou.takeDamage(10);
    Trapinou.beRepaired(5);
    return(0);
}