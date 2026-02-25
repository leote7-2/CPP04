/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:43:14 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/20 00:39:38 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Dog.hpp"

Dog::Dog() : Animal("Dog") {
	std::cout << "Dog: Default constructor called" << std::endl;
}

Dog::Dog(std::string type) : Animal(type) {
	std::cout << "Dog: Parameterized constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
	std::cout << "Dog: Copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other) {
	if (this != &other)
		_type = other._type;
	std::cout << "Dog: Copy assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog() {
	std::cout << "Dog: Destructor called" << std::endl;
}

void	Dog::makeSound() const {
	std::cout << "Woof" << std::endl;
}
