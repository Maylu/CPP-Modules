/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 12:50:15 by gcamara           #+#    #+#             */
/*   Updated: 2026/09/22 15:37:21 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed ::  bits = 8;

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

bool Fixed :: operator == (const Fixed &other)
{
    return (this->toFloat() == other.toFloat());
}
bool Fixed :: operator <= (const Fixed &other)
{
    return (this->toFloat() <= other.toFloat());
}
bool Fixed :: operator >= (const Fixed &other)
{
    return (this->toFloat() >= other.toFloat());
}
bool Fixed :: operator != (const Fixed &other)
{
    return (this->toFloat() != other.toFloat());
}
bool Fixed :: operator < (const Fixed &other)
{
    return (this->toFloat() < other.toFloat());
}
bool Fixed :: operator > (const Fixed &other)
{
    return (this->toFloat() > other.toFloat());
}

Fixed Fixed :: operator-(const Fixed &other)
{
    Fixed resulat;
    resulat = other.toFloat() - this->toFloat();
    return (resulat);
}
Fixed Fixed :: operator*(const Fixed &other)
{
    Fixed resulat;
    resulat.value = ((other.value * this->value) >> bits);
    return (resulat);
}
Fixed Fixed :: operator/(const Fixed &other)
{
    Fixed resulat;
    resulat.setRawBits((this->value << bits) / other.getRawBits());
    return (resulat);
}
Fixed Fixed :: operator+(const Fixed &other)
{
    Fixed resulat;
    resulat = other.toFloat() + this->toFloat();
    return (resulat);
}

Fixed &Fixed :: operator++()
{
    this->value++;
    return *this;
}
Fixed &Fixed ::operator--()
{
    this->value--;
    return *this;
}
Fixed Fixed :: operator++(int)
{
   Fixed temp = *this;
   ++*this;
   return temp;
}
Fixed Fixed::operator--(int)
{
   Fixed temp = *this;
   --*this;
   return temp;
}

Fixed &Fixed :: max(Fixed &other, Fixed &another)
{
    if (other.toFloat() >= another.toFloat())
        return(other);
    else
        return(another);
}
Fixed const &Fixed :: max(const Fixed &other, const Fixed &another)
{
    if (other.toFloat() >= another.toFloat())
        return(other);
    else
        return(another);
}

Fixed &Fixed :: min(Fixed &other, Fixed &another)
{
    if (other.toFloat() <= another.toFloat())
        return(other);
    else
        return(another);
}
Fixed const &Fixed :: min(const Fixed &other, const Fixed &another)
{
    if (other.toFloat() <= another.toFloat())
        return(other);
    else
        return(another);
}