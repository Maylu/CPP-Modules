/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 19:41:18 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 11:08:09 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Constructor Brain called 🧠"<< std::endl;
}

Brain::Brain(const Brain &other)
{
    std::cout << "Constructor copy Brain called 🧠"<< std::endl;
    *this = other;
}

Brain &Brain::operator=(const Brain &other)
{
    std::cout << "Constructor assigment copy Brain called 🧠"<< std::endl;
    if(this != &other)
    {  
        for(int i = 0 ; i < 100; i++)
            this->brain[i] = other.brain[i];
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "Destructor Brain called 🧠"<< std::endl;
}

std::string Brain::getIdea(int index) const
{
    return (this->brain[index]);
}
void Brain::setIdea(std::string idea, int index)
{
    this->brain[index] = idea;
}