/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:06:44 by mg                #+#    #+#             */
/*   Updated: 2025/11/18 14:16:28 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"
#include <iostream>
#include <string>




int main()
{
    std::cout << "\n=== Deep Copy Test ===\n" << std::endl;

    Dog dog1;
    dog1.getBrain()->setIdea(0, "Chase the cat");
    dog1.getBrain()->setIdea(1, "Eat food");

    Dog dog2 = dog1;

    std::cout << "dog1 idea[0] = " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog2 idea[0] = " << dog2.getBrain()->getIdea(0) << std::endl;

    dog2.getBrain()->setIdea(0, "Sleep all day");

    std::cout << "\nAfter modification:\n";
	
    std::cout << "dog1 idea[0] = " << dog1.getBrain()->getIdea(0) << std::endl;
    std::cout << "dog2 idea[0] = " << dog2.getBrain()->getIdea(0) << std::endl;

	
    std::cout << "\n=== Array of Animals Test ===\n" << std::endl;

    Animal* animals[4];

    for (int i = 0; i < 4; i++)
    {
        if (i % 2 == 0)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    for (int i = 0; i < 4; i++)
        delete animals[i];

    return 0;
}