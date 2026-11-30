/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcamara <gcamara@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 15:16:11 by gcamara           #+#    #+#             */
/*   Updated: 2026/08/20 12:10:45 by gcamara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

int main()
{
    int i(0);
    Animal* meta[4];
    for (int i = 0; i < 4; i++)
    {
        if(i % 2 == 0)
        {
            meta[i] = new Dog();
            meta[i]->makeSound();
        }
        else
        {
            meta[i] = new Cat();
            meta[i]->makeSound();
        }
    }
    Animal *test;
    test = meta[1];
    test->makeSound();
    
    Cat *cat = new Cat();
    cat->setIdea("Fish", 0);
    cat->setIdea("Sleep", 1);
    cat->setIdea("Mouse", 2);
    std::cout << cat->getType() << " think of : " << cat->getIdea(0) << std::endl;
    std::cout << cat->getType() << " think of : " << cat->getIdea(1) << std::endl;
    std::cout << cat->getType() << " think of : " << cat->getIdea(2) << std::endl;

    Cat *cat_copy = new Cat(*cat);
    std::cout << cat_copy->getType() << " think of : " << cat_copy->getIdea(0) << std::endl;
    std::cout << cat_copy->getType() << " think of : " << cat_copy->getIdea(1) << std::endl;
    std::cout << cat_copy->getType() << " think of : " << cat_copy->getIdea(2) << std::endl;
    cat_copy->setIdea("Tuna", 0);
    cat_copy->setIdea("Nap", 1);
    cat_copy->setIdea("Rat", 2);

    std::cout << cat_copy->getType() << " think of : " << cat_copy->getIdea(0) << std::endl;
    std::cout << cat_copy->getType() << " think of : " << cat_copy->getIdea(1) << std::endl;
    std::cout << cat_copy->getType() << " think of : " << cat_copy->getIdea(2) << std::endl;
    std::cout << cat->getType() << " think of : " << cat->getIdea(0) << std::endl;
    std::cout << cat->getType() << " think of : " << cat->getIdea(1) << std::endl;
    std::cout << cat->getType() << " think of : " << cat->getIdea(2) << std::endl;


    delete cat_copy;
    delete cat;
    delete test;
    delete meta[0];
    delete meta[2];
    delete meta[3];
    return 0;
}