/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:43:08 by joaoleote         #+#    #+#             */
/*   Updated: 2025/11/17 16:17:58 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : _type("Default") {
	std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(std::string type) : _type(type) {
	std::cout << "Animal constructor called" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other._type) {
	std::cout << "Animal copy constructor called\n";
}

Animal &Animal::operator=(const Animal &other) {
	if (this != &other)
		_type = other._type;

	std::cout << "Animal copy assignment operator called" << std::endl;
	return (*this);
}

Animal::~Animal() {
	std::cout << "Animal desconstructor called\n";
}

void	Animal::makeSound() const {
	std::cout << "Animal could make several sounds" << std::endl;
}

std::string		Animal::getType() const {
	return(_type);
}
