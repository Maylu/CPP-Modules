/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:26:13 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 12:00:35 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(void)
{
    this->type = "Animal";
    std::cout << "Constructor Animal called 🐒"<< std::endl;
}

Animal::Animal(std::string type)
{
    this->type = type;
    std::cout << "Constructor Animal called 🐒"<< std::endl;
}

Animal::Animal(const Animal &other)
{
    std::cout << "Constructor copy Animal called 🐒"<< std::endl;
    *this = other;
}

Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Constructor assigment copy Animal called 🐒"<< std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return (*this);
}

Animal::~Animal()
{
    std::cout << "Destructor Animal called 🐒"<< std::endl;
}

std::string Animal::getType() const
{
     return (this->type);
}

void Animal::makeSound() const
{
    std::cout << "make noises 🐵"<< std::endl;
}