/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:06:44 by mg                #+#    #+#             */
/*   Updated: 2025/11/15 23:09:06 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>
#include <string>

int main()
{
const Animal* meta = new Animal();
const Animal* dog = new Dog();
const Animal* cat = new Cat();

std::cout << dog->getType() << std::endl;
std::cout << cat->getType() << std::endl;

cat->makeSound();
dog->makeSound();
meta->makeSound();

const WrongAnimal* wMeta = new WrongAnimal();
const WrongAnimal* wCat = new WrongCat();

std::cout << wCat->getType() << std::endl;

wCat->makeSound();
wMeta->makeSound();

delete meta;
delete dog;
delete cat;
delete wMeta;
delete wCat;

}