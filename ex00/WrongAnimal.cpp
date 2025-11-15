/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 22:02:31 by mg                #+#    #+#             */
/*   Updated: 2025/11/15 22:21:56 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"
#include <iostream>
#include <string>

WrongAnimal::~WrongAnimal(){std::cout << "[WrongAnimal]: Destructor" << std::endl;}

WrongAnimal::WrongAnimal()
{
	_type = "WrongAnimal";
	std::cout << "[WrongAnimal]: Def. constructor" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& val)
{
	_type = val._type;
	std::cout << "[WrongAnimal]: Copy. constructor" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
	{
		_type = other._type;
	}
	std::cout << "[WrongAnimal]: Assig. operator" << std::endl;
	return *this;
}

std::string WrongAnimal::getType() const
{
	return _type;
}

void WrongAnimal::makeSound() const
{
	std::cout << "Wrong sound" << std::endl;
}