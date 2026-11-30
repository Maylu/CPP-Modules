/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 21:20:23 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/02 18:56:47 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(void)
{
    std::string line = "";
    Harl Harl;
    getline(std::cin, line);
    if(line.empty())
    return(1);
    for (int i ; i < line.size() ; i++)
    {
        int ch = line[i];
        if(!(isupper))
            return(1);
    }
    Harl.complain(line);
}