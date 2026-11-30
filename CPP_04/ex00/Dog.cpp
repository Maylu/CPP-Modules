/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:50:15 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 12:27:08 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog 🐕")
{
    std::cout << "Constructor Dog called 🐕"<< std::endl;
}

Dog::Dog(const Dog &other) : Animal("Dog_copy 🐕")
{
    std::cout << "Constructor copy Dog called 🐕"<< std::endl;
    *this = other;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Constructor assigment copy Dog called 🐕"<< std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Destructor Dog called 🐕"<< std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Woof woof 🐶"<< std::endl;
}