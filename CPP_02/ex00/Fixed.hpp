/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 12:38:34 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/07 15:55:29 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __FIXED_HPP__
#define __FIXED_HPP__
#include <iostream>

class Fixed
{
private:
    int value;
    static const int bits;
public:
    Fixed();
    Fixed(const Fixed &other);
    Fixed &operator = (const Fixed &other);
    ~Fixed();

    int getRawBits( void ) const;
    void setRawBits( int const raw );
};

#endif