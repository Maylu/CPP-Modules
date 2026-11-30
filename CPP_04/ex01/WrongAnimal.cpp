/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:26:13 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 12:27:08 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
    this->type = "Wrong Animal 🤖";
    std::cout << "Constructor Wrong Animal called 🤖"<< std::endl;
}

WrongAnimal::WrongAnimal(std::string type)
{
    this->type = type;
    std::cout << "Constructor Wrong Animal called 🤖"<< std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
    std::cout << "Constructor copy Wrong Animal called 🤖"<< std::endl;
    *this = other;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
    std::cout << "Constructor assigment copy Wrong Animal called 🤖"<< std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return (*this);
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "Destructor Wrong Animal called 🤖"<< std::endl;
}

std::string WrongAnimal::getType() const
{
     return (this->type);
}

void WrongAnimal::makeSound() const
{
    std::cout << "make weird noises 👽"<< std::endl;
}