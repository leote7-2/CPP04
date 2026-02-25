/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:17:08 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/25 10:03:13 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Brain.hpp"

Brain::Brain() {
	std::cout << "Brain: Default constructor called" << std::endl;
}

Brain::Brain(const Brain &other) {
	std::cout << "Brain: Copy constructor called" << std::endl;
	for (int i = 0; i < 100; ++i) {
		this->ideas[i] = other.ideas[i];
	}
}

Brain &Brain::operator=(const Brain &other) {
	if (this != &other) {
		for (int i = 0; i < 100; ++i) {
			this->ideas[i] = other.ideas[i];
		}
	}
	std::cout << "Brain: Copy assignment constructor called" << std::endl;
	return (*this);
}

Brain::~Brain() {
	std::cout << "Brain: Destructor called" << std::endl;
}
