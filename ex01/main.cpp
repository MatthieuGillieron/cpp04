/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:06:44 by mg                #+#    #+#             */
/*   Updated: 2025/11/17 14:09:44 by mg               ###   ########.fr       */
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
	std::cout << "\n=== BASIC TESTS ===\n" << std::endl;

	const Animal* j = new Dog();
	const Animal* i = new Cat();

	delete j; 
	delete i;

	std::cout << "\n=== ARRAY OF ANIMALS ===\n" << std::endl;

	Animal* animals[10];
	for (int i = 0; i < 10; i++)
	{
		if (i < 5)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	for (int i = 0; i < 10; i++)
		delete animals[i];

	
		std::cout << "\n=== DEEP COPY TEST ===\n" << std::endl;


	return 0;
}
