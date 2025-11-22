/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 02:32:41 by joaoleote         #+#    #+#             */
/*   Updated: 2025/11/18 02:33:48 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/AAnimal.hpp"

AAnimal::AAnimal() : _type("Default") {
	std::cout << "AAnimal default constructor called" << std::endl;
}

AAnimal::AAnimal(std::string type) : _type(type) {
	std::cout << "AAnimal constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other) : _type(other._type) {
	std::cout << "AAnimal copy constructor called\n";
}

AAnimal &AAnimal::operator=(const AAnimal &other) {
	_type = other._type;
	std::cout << "AAnimal copy assignemt contructor called" << std::endl;
	return (*this);
}

AAnimal::~AAnimal() {
	std::cout << "AAnimal desconstructor called\n";
}

void	AAnimal::makeSound() const {
	std::cout << "AAnimal could make several sounds" << std::endl;
}

std::string		AAnimal::getType() const {
	return(_type);
}
