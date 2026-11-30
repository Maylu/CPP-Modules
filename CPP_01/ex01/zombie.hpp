/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 15:48:08 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/14 12:53:19 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __ZOMBIE_HPP__
#define __ZOMBIE_HPP__
#include <string>
#include <cstring>
#include <iostream>

class Zombie
{
private:
    std::string name;
public:
    void announce( void );
    void setName(std::string name);
    std::string getName();
    
    Zombie();
    ~Zombie();
};
Zombie* newZombie( std::string name );
void randomChump( std::string name );
Zombie* zombieHorde( int N, std::string name );
#endif