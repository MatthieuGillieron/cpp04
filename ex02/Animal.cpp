/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:47:42 by mg                #+#    #+#             */
/*   Updated: 2025/11/14 15:05:44 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include <iostream>
#include <string>

Animal::~Animal() {std::cout << "[Animal] : Default destructor called" << std::endl;}

Animal::Animal() {std::cout << "[Animal] : Default constructor called" << std::endl;}

Animal::Animal(const Animal& val)
{
	std::cout << "[Animal] : Constructor copy called" << std::endl;
	_type = val._type;
}

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
	{
		_type = other._type;
	}

	std::cout << "[Animal] : Operator assign. called" << std::endl;
	return *this;
}

std::string Animal::getType() const { return _type; }


 void Animal::makeSound() const
{
	std::cout << "Animal make sound" << std::endl;
}