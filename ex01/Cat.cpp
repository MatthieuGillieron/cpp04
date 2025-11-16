/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:52:30 by mg                #+#    #+#             */
/*   Updated: 2025/11/14 17:24:30 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Cat.hpp"
#include "Animal.hpp"
#include <iostream>
#include <string>

Cat::Cat() : Animal()
{
	std::cout << "[Cat]: Default constructor called" << std::endl;
	_type = "Cat";

}
Cat::Cat(const Cat& val) : Animal(val) {std::cout << "[Cat]: Copy constructor called" << std::endl;}
Cat::~Cat() {std::cout << "[Cat]: Default destructor called" << std::endl;}

Cat& Cat::operator=(const Cat& other)
{
	if (this != &other)
		Animal::operator=(other);

	std::cout << "[Cat]: Operator assign called" << std::endl;
	return *this;
}

void Cat::makeSound() const
{
	std::cout << "🐈: Miao Miao" << std::endl;
}

