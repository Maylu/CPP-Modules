/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 11:38:53 by gcamara           #+#    #+#             */
/*   Updated: 2026/07/13 13:51:56 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __PHONEBOOK_H__
#define __PHONEBOOK_H__

#include <iostream>
#include <string>
#include <cstring>
#include <iomanip>
#include "contact.hpp"

class Phonebook
{
private:
   Contact contact[8];
public:
   Phonebook();
   ~Phonebook();
   void  add_contact(int i);
   void  search_contact(int nb_elements, int filled);
   void  print_args(int index);
   std::string truncate(std::string args, int size);
};

#endif
