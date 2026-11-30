/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 17:08:20 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 14:13:18 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : AAnimal("Cat 🐈")
{
    std::cout << "Constructor Cat called 🐈"<< std::endl;
    m_brain = new Brain();
}

Cat::Cat(const Cat &other) : AAnimal("Cat_copy 🐈")
{
    std::cout << "Constructor copy Cat called 🐈"<< std::endl;
    m_brain = new Brain(*other.m_brain);
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Constructor assigment copy Cat called 🐈"<< std::endl;
    if(this != &other)
    {
        delete m_brain;
        m_brain = new Brain(*other.m_brain);
    }
    return (*this);
}

Cat::~Cat()
{
    delete m_brain;
    std::cout << "Destructor Cat called 🐈"<< std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Miaou miaou 🐱"<< std::endl;
}

std::string Cat::getIdea(int index) const
{
    return (this->m_brain->getIdea(index));
}

void Cat::setIdea(std::string idea, int index) const
{
    this->m_brain->setIdea(idea, index);
}