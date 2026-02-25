/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 16:42:57 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/25 11:22:22 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Cat.hpp"

Cat::Cat() : Animal() {
	_type = "Cat";
	std::cout << "Cat: Default constructor called" << std::endl;
	_OwnBrain = new Brain();
}

Cat::Cat(std::string type) : Animal(type) {
	_type = type;
	std::cout << "Cat: Parameterized constructor called" << std::endl;
	_OwnBrain = new Brain();
}

Cat::Cat(const Cat &other) : Animal(other) {
	std::cout << "Cat: Copy constructor called" << std::endl;
	_OwnBrain = new Brain(*(other._OwnBrain));
}

Cat &Cat::operator=(const Cat &other) {
	std::cout << "Cat: Copy assignment constructor called" << std::endl;
	if (this != &other) {
		Animal::operator=(other);
		delete _OwnBrain;
		_OwnBrain = new Brain(*(other._OwnBrain));
	}
	return (*this);
}

Cat::~Cat() {
	delete _OwnBrain;
	std::cout << "Cat: destructor called" << std::endl;
}

void	Cat::makeSound() const {
	std::cout << "Miau" << std::endl;
}

std::string	Cat::getIdea(int idea_nr) const {
	if (idea_nr >= 0 && idea_nr < 100)
		return (_OwnBrain->ideas[idea_nr]);
	else
		return ("Cat brain just have 100 ideas");
}

void	Cat::setIdea(int idea_nr, std::string new_idea) {
	if (idea_nr >= 0 && idea_nr < 100)
		_OwnBrain->ideas[idea_nr] = new_idea;
	else
		std::cout << "Cat brain can just save 100 ideas";
}
