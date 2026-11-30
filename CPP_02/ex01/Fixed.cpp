/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 12:50:15 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/15 20:55:00 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed :: bits = 8;

Fixed :: Fixed() : value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed :: Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    this->value = other.value;
}

Fixed &Fixed :: operator = (const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        this->value = other.value;
    return *this;
}

Fixed :: ~Fixed()
{
    std::cout << "Destructor called" << std::endl;
    return ;
}

Fixed :: Fixed(const int v_int)
{
    std::cout << "Int constructor called" << std::endl;
    setRawBits(v_int * (1 << bits));
}

Fixed :: Fixed(const float v_float)
{
    std::cout << "Float constructor called" << std::endl;
    setRawBits (roundf(v_float * (1 << bits)));
}

float Fixed :: toFloat( void ) const
{
    return((float) getRawBits()/ (float)(1 << bits));
}
int Fixed :: toInt( void ) const
{
    return(getRawBits() >> bits);
}

std::ostream &operator << (std::ostream& os, Fixed const &other)
{
    os << other.toFloat();
    return(os);
}


int Fixed :: getRawBits( void ) const
{
    return this->value;
}

void Fixed :: setRawBits( int const raw )
{
   this->value = raw;
}