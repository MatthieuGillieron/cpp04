#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>
#include <string>

class WrongAnimal
{

	protected:

			std::string _type;


	public:
	
			WrongAnimal();
			WrongAnimal(const WrongAnimal&);
			~WrongAnimal();

			std::string getType() const;
			
			WrongAnimal& operator=(const WrongAnimal&);
			void makeSound() const;

};

#endif 