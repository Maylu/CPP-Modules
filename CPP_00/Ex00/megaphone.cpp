/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 15:14:34 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/13 14:49:49 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

using namespace std;

int main (int argc, char **argv)
{
    int i(1);
    int j;
    if(argc < 2)
    {
        std::cout << "LOUD AND UNBEARABLE FEEDBACK NOISE" << std::endl;
        return(0);
    }
    while(i < argc)
    {
        j = 0;
        while (argv[i][j])
        {
            if (argv[i][j] >= 'a' && argv[i][j] <= 'z')
                argv[i][j] -= 32;
            j++;
        }
        std::cout << argv[i] << " ";
        i++;
    }
    std::cout << endl;
    return 0;
}
