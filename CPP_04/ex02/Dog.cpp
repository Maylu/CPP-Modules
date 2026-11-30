/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:50:15 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 14:13:18 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : AAnimal("Dog 🐕")
{
    std::cout << "Constructor Dog called 🐕"<< std::endl;
    m_brain = new Brain();
}

Dog::Dog(const Dog &other) : AAnimal("Dog_copy 🐕")
{
    std::cout << "Constructor copy Dog called 🐕"<< std::endl;
    m_brain = new Brain(*other.m_brain);
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Constructor assigment copy Dog called 🐕"<< std::endl;
    if(this != &other)
    {
        delete m_brain;
        m_brain = new Brain(*other.m_brain);
    }
    return (*this);
}

Dog::~Dog()
{
    delete m_brain;
    std::cout << "Destructor Dog called 🐕"<< std::endl;
}

/*std::string Dog::getType() const
{
     return (this->type);
}*/

void Dog::makeSound() const
{
    std::cout << "Woof woof 🐶"<< std::endl;
}

std::string Dog::getIdea(int index) const
{
    return (this->m_brain->getIdea(index));
}

void Dog::setIdea(std::string idea, int index) const
{
    this->m_brain->setIdea(idea, index);
}