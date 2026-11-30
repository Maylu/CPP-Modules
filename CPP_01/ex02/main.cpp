/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 18:28:25 by gcamara           #+#    #+#             */
/*   Updated: 2026/06/05 20:00:36 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main ()
{
    std::string string = "HI THIS IS BRAIN 🧠";
    std::string *stringPTR = &string;
    std::string& stringREF = string;

    std::cout << string << std::endl;
    std::cout << stringPTR << std::endl;
    std::cout << stringREF << std::endl << std::endl;

    std::cout << &string << std::endl;
    std::cout << &stringPTR << std::endl;
    std::cout << &stringREF << std::endl << std::endl;

    return(0);
}