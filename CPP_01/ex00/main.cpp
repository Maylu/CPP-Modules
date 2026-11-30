/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 15:51:57 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/14 12:37:58 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

int main()
{
    Zombie *SigmaDead;    
    std::string name = "Brainrot 🧟";
    std::string name2 = "SigmaDead 🧟";
    randomChump(name);
    SigmaDead = newZombie(name2);
    SigmaDead->announce();
    delete SigmaDead;
    return(0);
}