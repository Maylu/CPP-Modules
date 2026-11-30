/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 11:48:32 by gcamara           #+#    #+#             */
/*   Updated: 2026/06/30 23:04:10 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

void replace_file(std::ifstream &file, std::string const name_file, char **argv)
{
    std::string line;
    std::string new_file = name_file + ".replace";
    std::string str = argv[2];
    std::string replace = argv[3];
    std::ofstream out_file (new_file.c_str());

    int i;
    int begin;

    while(std::getline(file, line))
    {
        i = -1;
        begin = 0;
        std::string prout3 = ""; 
        while((i = line.find(str, i + 1)) != std::string::npos)
        {
            std::string prout = line.substr(0, i);
            std::string prout2 = line.substr(i + str.size(), line.size() - begin + str.size());
            prout3 = prout + replace + prout2;
            begin = i + replace.size();
            line = prout3;
        }
        out_file << prout3 << std::endl;
    }
}

int main(int argc, char **argv)
{
    if(argc != 4)
    {
        std::cerr << "Error : invalid number of arguments" << std::endl;
        return(1);
    }
    if(!argv[2][0] || !argv[3][0])
    {
        std::cerr << "Error : invalid arguments" << std::endl;
        return(1);
    }
    std::string const name_file(argv[1]);
    std::ifstream file (name_file.c_str());
    if(file)
        replace_file(file, name_file, argv);
    else
        std::cout << "Error : File not valid" << std::endl;
}

/*
- compte le nombre de charactere du s2
- pour chaque ligne
- pour chaque caractere
- check la premiere occurence
    si oui +1
- si compteur = len de s2
    fonction replace
    sinon ligne suivante
- begin = index

fonction replace(index, taille, begin,)
- char 1 = substring(begin, index)
- concatenation char 1 + s2
- char 2 = substring(begin + taille, strlen(&str[begin + tqile]))
- concatenation char 1 + char 2
*/