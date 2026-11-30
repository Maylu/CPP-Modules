/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 21:58:20 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/13 17:53:44 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

std::string Contact::get_name()
{
     return(this->m_name);
}

void Contact::set_name()
{
    std::string args = "null";
    while (!std::cin.eof())
    {
        std::cout << "Name : ";
        getline(std::cin, args);
        if (!std::cin)
            break;
        if (is_letter(args))
        {
            this->m_name = args;
            break;
        }
        else
            std::cout << "Error ❌" << std::endl;
    }    
}

void Contact::set_lastname()
{
    std::string args = "null";
    while (!std::cin.eof())
    {
        std::cout << "Lastname : ";
        getline(std::cin, args);
        if (!std::cin)
            break;
        if (is_letter(args))
        {
            this->m_lastname = args;
            break;
        }
        else
            std::cout << "Error ❌" << std::endl;
    }    
}

std::string Contact::get_lastname()
{
    return(this->m_lastname);
}

void Contact::set_nickname()
{
    std::string args = "null";
    while (!std::cin.eof())
    {
        std::cout << "Nickname : ";
        getline(std::cin, args);
        if (!std::cin)
            break;
        if (is_letter(args))
        {
            this->m_nickname = args;
            break;
        }
        else
            std::cout << "Error ❌" << std::endl;
    }    
}

std::string Contact::get_nickname()
{
    return(this->m_nickname);
}

void Contact::set_phone()
{
    std::string args = "null";
    while (!std::cin.eof())
    {
        std::cout << "Number : ";
        getline(std::cin, args);
        if (!std::cin)
            break;
        if (is_number(args))
        {
            this->m_phone = args;
            break;
        }
        else
            std::cout << "Error ❌" << std::endl;
    }    
}

std::string Contact::get_phone()
{
    return(this->m_phone);
}

void Contact::set_secret()
{
    std::string args = "null";
    while (!std::cin.eof())
    {
        std::cout << "Secret : ";
        getline(std::cin, args);
        if (!std::cin)
            break;
        if (is_letter(args))
        {
            this->m_secret = args;
            break;
        }
        else
            std::cout << "Error ❌" << std::endl;
    }    
}

std::string Contact::get_secret()
{
    return(this->m_secret);
}

bool Contact::is_letter(std::string args)
{
    if(args.empty())
        return (false);
    for (int i = 0; i < args.length(); i++)
    {
        if (args[0] == ' ' || (args[i] == ' ' && args[i + 1] == ' '))
            return (false);
        if (!isalpha(args[i]) && args[i] != ' ')
            return (false);
    }
    return(true);
}

bool Contact::is_number(std::string args)
{
    if(args.empty())
        return (false);
    for (int i = 0; i < args.length(); i++)
    {
        if (args[0] == ' ' || (args[i] == ' ' && args[i + 1] == ' '))
            return (false);
        if (!isdigit(args[i]) && args[i] != ' ')
            return (false);
    }
    return(true);
}

Contact::Contact()
{

}

Contact::~Contact()
{

}