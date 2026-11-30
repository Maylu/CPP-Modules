/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 16:12:26 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/13 13:22:59 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __CONTACT_H__
#define __CONTACT_H__

#include <iostream>
#include <string>
#include <cstring>
#include <cctype>

class Contact
{
private:
    std::string m_name;
    std::string m_lastname;
    std::string m_nickname;
    std::string m_phone;
    std::string m_secret;
public:
    Contact();
    ~Contact();
    void set_name();
    std::string get_name();
    void set_lastname();
    std::string get_lastname();
    void set_nickname();
    std::string get_nickname();
    void set_phone();
    std::string get_phone();
    void set_secret();
    std::string get_secret();
    bool is_letter(std::string args);
    bool is_number(std::string args);
};

#endif