/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 15:51:57 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/15 18:53:46 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

int main()
{
    Zombie *SigmaDead;
    
    std::string name = "Brainrot 🧟";
    SigmaDead = zombieHorde(5, name);
    for (int i = 0; i < 5; i++)
    {
        SigmaDead[i].setName(name + " number " + std::to_string(i));
        SigmaDead[i].announce();
    }
    delete [] SigmaDead;
    return(0);
}