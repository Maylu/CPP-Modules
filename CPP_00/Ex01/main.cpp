/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 16:11:28 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/13 15:09:22 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"
#include "phonebook.hpp"

int main()
{
    std::string args = "";
    Phonebook phonebook;
    int i(0);
    int nb_elements(0);
    int fill(0);
    
    std::cout << " _____ _               _____         _   " << std::endl;
    std::cout << "|  _  | |_ ___ ___ ___| __  |___ ___| |_ " << std::endl;
    std::cout << "|   __|   | . |   | -_| __ -| . | . | '_|" << std::endl;
    std::cout << "|__|  |_|_|___|_|_|___|_____|___|___|_,_|" << std::endl;
    
    while (1)
    {
        if(std::cin.eof())
            break;
        std::cout << std::endl << "write instructions : ";
        std::cin >> args;
        std::cin.ignore();
        if (!std::cin)
            break;
        if (args.compare("ADD") == 0)
        {
            fill = 1;
            std::cout << "Add a contact 📝 : " << std::endl << std::endl;
            phonebook.add_contact(i);
            if(nb_elements < 8)
                nb_elements++;
            i++;
        }
        else if (args.compare("SEARCH") == 0)
        {
            std::cout << "Search 📖 : " << std::endl << std::endl;
            phonebook.search_contact(nb_elements, fill);
        }
        else if (args.compare("EXIT") == 0)
            break ;
        else
            std::cout << "Command not valid 💣" << std::endl << std::endl;
        if (i > 7)
            i = 0;
    }
    std::cout << std::endl << "Exit 🗑" << std::endl;
    return(0);
}
