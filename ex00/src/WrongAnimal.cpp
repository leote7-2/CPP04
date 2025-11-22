/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:35:09 by joaoleote         #+#    #+#             */
/*   Updated: 2025/11/17 16:17:43 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("Default") {
	std::cout << "WrongAnimal default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(std::string type) : _type(type) {
	std::cout << "WrongAnimal constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : _type(other._type) {
	std::cout << "WrongAnimal copy constructor called" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other) {
    if (this != &other)	
		_type = other._type;
	std::cout << "WrongAnimal copy assignemt operator called\n";
	return (*this);
}

WrongAnimal::~WrongAnimal() {
	std::cout << "WrongAnimal deconstruction called" << std::endl;
}

void			WrongAnimal::makeSound() const {
	std::cout << "WrongAnimal could make several different sounds" << std::endl;
}

std::string		WrongAnimal::getType() const {
	return (_type);
}
