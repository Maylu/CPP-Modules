/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:26:13 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 12:34:11 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal ("Wrong Cat 👾")
{
    std::cout << "Constructor Wrong Cat called 👾"<< std::endl;
}

WrongCat::WrongCat(const WrongCat &other)
{
    std::cout << "Constructor copy Wrong Cat called 👾"<< std::endl;
    *this = other;
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
    std::cout << "Constructor assigment copy Wrong Cat called 👾"<< std::endl;
    if(this != &other)
    {
        this->type = other.type;
    }
    return (*this);
}

WrongCat::~WrongCat()
{
    std::cout << "Destructor Wrong Cat called 👾"<< std::endl;
}

void WrongCat::makeSound() const
{
    std::cout << "mMmIiiaaaaa 👾"<< std::endl;
}