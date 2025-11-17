/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:52:30 by mg                #+#    #+#             */
/*   Updated: 2025/11/17 14:08:08 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Cat.hpp"
#include "Animal.hpp"
#include <iostream>
#include <string>

Cat::~Cat()
{
	std::cout << "[Cat]: Default destructor called" << std::endl;
	delete _brain;
}


Cat::Cat() : Animal()
{
	std::cout << "[Cat]: Default constructor called" << std::endl;
	_type = "Cat";
	_brain = new Brain();

}

Cat::Cat(const Cat& val) : Animal(val) 
{
	std::cout << "[Cat]: Copy constructor called" << std::endl;
	_brain = new Brain(*val._brain);

}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "[Cat]: Operator assign called" << std::endl;

	if (this != &other)
	{
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}

	return *this;
}

void Cat::makeSound() const
{
	std::cout << "🐈: Miao Miao" << std::endl;
}

Brain* Cat::getBrain() const { return _brain; }
