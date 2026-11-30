/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 20:56:18 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/13 17:53:44 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

void  Phonebook::add_contact(int i)
{
    contact[i].set_name();
    contact[i].set_lastname();
    contact[i].set_nickname();
    contact[i].set_phone();
    contact[i].set_secret();
}

void  Phonebook::search_contact(int nb_elements, int filled)
{
    int index(-1);
    if (!filled)
    {
        std::cout << "No contact added ❌" << std::endl;
        return ;
    }
    for (int i = 0; i < nb_elements; i++)
    {
        std::cout << std::left << std::setw(10) << i << "|";
        std::cout << std::setw(10) << truncate(contact[i].get_name(), 9) << "|";
        std::cout << std::setw(10) << truncate(contact[i].get_lastname(), 9) << "|";
        std::cout << std::setw(10) << truncate(contact[i].get_nickname(), 9) << "|";
        std::cout << std::setw(10) << truncate(contact[i].get_phone(), 9) << "|";
        std::cout << std::endl;
    }
    while (!std::cin.eof())
    {
        std::cin >> index;
        std::cin.ignore();
        if (!std::cin)
            break;
        if(index >= 0 && index < nb_elements)
        {
            print_args(index);
            break;
        }
        else
            std::cout << "Wrong number ❌" << std::endl;
    }

}

void  Phonebook::print_args(int index)
{
    std::cout << std::endl << contact[index].get_name() << std::endl;
    std::cout << contact[index].get_lastname() << std::endl;
    std::cout << contact[index].get_nickname() << std::endl;
    std::cout << contact[index].get_phone() << std::endl;
    std::cout << contact[index].get_secret() << std::endl;
}

std::string Phonebook::truncate(std::string args, int size)
{
    if(args.length() > size)
        return (args.substr(0, size) + ".");
    else
        return (args);
}

Phonebook::Phonebook()
{

}
Phonebook::~Phonebook()
{
    
}