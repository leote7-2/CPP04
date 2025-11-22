/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:43:14 by joaoleote         #+#    #+#             */
/*   Updated: 2025/11/18 02:12:07 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Dog.hpp"

Dog::Dog() : Animal() {
	_type = "Dog";
	std::cout << "Dog deafult constructor called" << std::endl;
	_OwnBrain = new Brain();
}

Dog::Dog(std::string type) : Animal(type) {
	_type = type;
	std::cout << "Dog constructor called" << std::endl;
	_OwnBrain = new Brain();
}

Dog::Dog(const Dog &other) : Animal(other) {
	std::cout << "Dog copy constructor called" << std::endl;
	_OwnBrain = new Brain(*(other._OwnBrain));
}

Dog &Dog::operator=(const Dog &other) {
	std::cout << "Dog copy assignment constructor called" << std::endl;
	_type = other._type;
	delete _OwnBrain;
	_OwnBrain = new Brain(*other._OwnBrain);
	return (*this);
}

Dog::~Dog() {
	delete _OwnBrain; 
	std::cout << "Dog deconstructor called" << std::endl;
}

void	Dog::makeSound() const {
	std::cout << "Woof" << std::endl;
}

std::string	Dog::getIdea(int idea_nr) const {
	if (idea_nr >= 0 && idea_nr < 100)
		return (_OwnBrain->ideas[idea_nr]);
	else
		return ("Dog brain just have 100 ideas");
}

void	Dog::setIdea(int idea_nr, std::string new_idea) {
	if (idea_nr >= 0 && idea_nr < 100)
		_OwnBrain->ideas[idea_nr] = new_idea;
	else
		std::cout << "Dog brain can just save 100 ideas" << std::endl;
}