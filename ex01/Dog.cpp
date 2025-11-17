/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:24:57 by mg                #+#    #+#             */
/*   Updated: 2025/11/17 14:07:15 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Animal.hpp"
#include <iostream>
#include <string>

Dog::~Dog()
{
	std::cout << " [Dog] : Destructor called" << std::endl;
	delete _brain;
}

Dog::Dog() : Animal()
{
	std::cout << "[Dog]: Default constructor called" << std::endl;
	_type = "Dog";
	_brain = new Brain();
}

Dog::Dog(const Dog& val) : Animal(val)
{
	std::cout << "[Dog] : Copy constructor called" << std::endl;
	_brain = new Brain(*val._brain);
}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}

	std::cout << "[Dog] : Operator assign. called" << std::endl;
	return *this;
}

void Dog::makeSound() const
{
	std::cout << "🐶: Woaf Woaf" << std::endl;	
}

Brain* Dog::getBrain() const { return _brain; }
