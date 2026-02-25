/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 02:32:41 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/25 11:20:36 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Animal.hpp"

Animal::Animal() : _type("Default") {
	std::cout << "Animal: default constructor called" << std::endl;
}

Animal::Animal(std::string type) : _type(type) {
	std::cout << "Animal: constructor called" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other._type) {
	std::cout << "Animal: copy constructor called\n";
}

Animal &Animal::operator=(const Animal &other) {
	_type = other._type;
	std::cout << "Animal: copy assignemt contructor called" << std::endl;
	return (*this);
}

Animal::~Animal() {
	std::cout << "Animal: destructor called\n";
}

void	Animal::makeSound() const {
	std::cout << "Animal: could make several sounds" << std::endl;
}

std::string		Animal::getType() const {
	return(_type);
}
