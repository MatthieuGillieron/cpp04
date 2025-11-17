
#ifndef BRAIN_HPP
#define BAIN_HPP

#include <iostream>
#include <string>


class Brain
{

	private:

		std::string ideas[100];

	public:

		Brain();
		Brain(const Brain&);
		~Brain();

		Brain& operator=(const Brain&);

};

#endif