/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 22:36:07 by mg                #+#    #+#             */
/*   Updated: 2025/11/15 22:46:00 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include <iostream>
#include <string>

WrongCat::~WrongCat()
{
	std::cout << "[WrongCat]: Def. destructor" << std::endl;
}

WrongCat::WrongCat() : WrongAnimal()
{
	_type = "WrongCat";
	std::cout << "[WrongCat]: Def. constructor" << std::endl;
}

WrongCat::WrongCat(const WrongCat& val) : WrongAnimal(val)
{
	std::cout << "[WrongCat]: Copy constructor" << std::endl;
}


WrongCat& WrongCat::operator=(const WrongCat& other)
{
	if (this != &other)
	{
		WrongAnimal::operator=(other);
	}
	std::cout << "[WrongCat]: Assig. operator" << std::endl;
	return *this;
}

void WrongCat::makeSound() const
{
	std::cout << "Wrong Miao" << std::endl;
}