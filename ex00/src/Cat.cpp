/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:42:57 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/20 00:39:41 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Cat.hpp"

Cat::Cat() : Animal("Cat") {
	std::cout << "Cat: Default constructor called" << std::endl;
}

Cat::Cat(std::string type) : Animal(type) {
	std::cout << "Cat: Parameterized constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
	std::cout << "Cat: Copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other) {
	if (this != &other)
		_type = other._type;
	std::cout << "Cat: Copy assignment operator called" << std::endl;
	return (*this);
}

Cat::~Cat() {
	std::cout << "Cat: Destructor called" << std::endl;
}

void	Cat::makeSound() const {
	std::cout << "Miau" << std::endl;
}
