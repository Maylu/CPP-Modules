/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 21:29:28 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/14 12:37:58 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void)
{
    std::cout << "🐭 : I found some delicious cheese 🧀 in a trap set by a human. "
    "Hehe, I managed to outsmart human's trap. 🐁" << std::endl;
}
void Harl::info(void)
{
    std::cout << "🐭 : I ate all the cheese 🧀, it was delicious. But I have to save some for my pantry. 🏡" << std::endl;
}
void Harl::warning(void)
{
    std::cout << "🐭 : Watch out !! A mean cat 😾 is coming, it's best to stay out of the way" << std::endl;
}
void Harl::error(void)
{
    std::cout << "🐭 : Oh no, we're out of cheese... 🧀❌ I need to find some as soon as possible 🐁" << std::endl;
}

void Harl::complain(std::string level)
{

    std::string tab_level[4] =
    {
        "DEBUG",
        "INFO",
        "WARNING",
        "ERROR"
    };

    void (Harl::*func_complain[])()
    {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error,
    };

    for (int i = 0; i < 4; i++)
    {
        if (tab_level[i] == level){
            (this->*func_complain[i])();
        }
    }

}

Harl::Harl()
{

}

Harl::~Harl()
{

}
