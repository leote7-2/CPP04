/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:43:08 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/20 00:39:45 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Animal.hpp"

Animal::Animal() : _type("Default") {
	std::cout << "Animal: Default constructor called" << std::endl;
}

Animal::Animal(std::string type) : _type(type) {
	std::cout << "Animal: Parameterized constructor called" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other._type) {
	std::cout << "Animal: Copy constructor called\n";
}

Animal &Animal::operator=(const Animal &other) {
	if (this != &other)
		_type = other._type;
	std::cout << "Animal: Copy assignment operator called" << std::endl;
	return (*this);
}

Animal::~Animal() {
	std::cout << "Animal: Destructor called\n";
}

void	Animal::makeSound() const {
	std::cout << "Animal: Could make several sounds" << std::endl;
}

std::string		Animal::getType() const {
	return(_type);
}
