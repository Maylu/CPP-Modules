/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 12:38:34 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/16 19:25:03 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __FIXED_HPP__
#define __FIXED_HPP__
#include <iostream>
#include <cmath>

class Fixed
{
private:
    int value;
    static const int bits;
public:
    Fixed();
    Fixed(const int v_int);
    Fixed(const float v_float);
    Fixed(const Fixed &other);
    Fixed &operator = (const Fixed &other);
    ~Fixed();
    float toFloat( void ) const;
    int toInt( void ) const;
    int getRawBits( void ) const;
    void setRawBits( int const raw );

    bool operator == (const Fixed &other);
    bool operator <= (const Fixed &other);
    bool operator >= (const Fixed &other);
    bool operator != (const Fixed &other);
    bool operator < (const Fixed &other);
    bool operator > (const Fixed &other);

    Fixed operator+(const Fixed &other);
    Fixed operator-(const Fixed &other);
    Fixed operator*(const Fixed &other);
    Fixed operator/(const Fixed &other);

    Fixed &operator++();
    Fixed &operator--();
    Fixed operator++(int);
    Fixed operator--(int);

    static Fixed &max(Fixed &other, Fixed &another);
    static const Fixed &max(const Fixed &other, const Fixed &another);
    static Fixed &min(Fixed &other, Fixed &another);
    static const Fixed &min(const Fixed &other, const Fixed &another);
};

std::ostream &operator << (std::ostream& os, Fixed const &other);

#endif