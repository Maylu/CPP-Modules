/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 17:08:20 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 12:27:08 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat 🐈")
{
    type = "Cat 🐈";
    std::cout << "Constructor Cat called 🐈"<< std::endl;
}

Cat::Cat(const Cat &other) : Animal("Cat_copy 🐈")
{
    std::cout << "Constructor copy Cat called 🐈"<< std::endl;
    *this = other;
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Constructor assigment copy Cat called 🐈"<< std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return (*this);
}

Cat::~Cat()
{
    std::cout << "Destructor Cat called 🐈"<< std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Miaou miaou 🐱"<< std::endl;
}