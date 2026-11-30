/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 19:08:23 by gcamara           #+#    #+#             */
/*   Updated: 2026/06/26 14:56:08 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __WEAPON_HPP__
#define __WEAPON_HPP__

#include <string>
#include <iostream>

class Weapon
{
private:
    std::string Type;
public:
    const std::string& getType();
    void setType(std::string string);
    Weapon();
    
    Weapon(std::string name_type);
    ~Weapon();
};


#endif