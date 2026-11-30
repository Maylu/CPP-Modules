/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:26:13 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 14:13:18 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal()
{
    this->type = "AAnimal 🐒";
    std::cout << "Constructor AAnimal called 🐒"<< std::endl;
}

AAnimal::AAnimal(std::string type)
{
    this->type = type;
    std::cout << "Constructor AAnimal called 🐒"<< std::endl;
}

AAnimal::AAnimal(const AAnimal &other)
{
    std::cout << "Constructor copy AAnimal called 🐒"<< std::endl;
    *this = other;
}

AAnimal &AAnimal::operator=(const AAnimal &other)
{
    std::cout << "Constructor assigment copy AAnimal called 🐒"<< std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return (*this);
}

AAnimal::~AAnimal()
{
    std::cout << "Destructor AAnimal called 🐒"<< std::endl;
}

std::string AAnimal::getType() const
{
     return (this->type);
}

void AAnimal::makeSound() const
{
    std::cout << "make noises 🐵"<< std::endl;
}