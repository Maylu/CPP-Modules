/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 12:39:25 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/14 12:53:19 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

Zombie *newZombie( std::string name )
{
    Zombie *SigmaDead = new Zombie();
    SigmaDead->setName(name);
    SigmaDead->announce();
    return(SigmaDead);
}
