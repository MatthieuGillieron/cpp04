/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mg <mg@student.42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:58:20 by mg                #+#    #+#             */
/*   Updated: 2025/11/17 22:49:21 by mg               ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>
#include <string>

Brain::~Brain() {std::cout << "[Brain]: Destructor" << std::endl;}
Brain::Brain() {std::cout << "[Brain]: Constructor" << std::endl;}

Brain::Brain(const Brain& val)
{
	std::cout << "[Brain]: Copy" << std::endl;
	for (int i = 0; i < 100; i++)
		ideas[i] = val.ideas[i];
}

Brain& Brain::operator=(const Brain& other)
{
	std::cout << "[Brain]: Operator" << std::endl;
	
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			ideas[i] = other.ideas[i];
	}
	return *this;
}

std::string Brain::getIdea(int index) const
{
	return ideas[index];
}

void Brain::setIdea(int index, const std::string& idea)
{
	ideas[index] = idea;
}