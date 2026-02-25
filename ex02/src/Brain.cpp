/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:17:08 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/25 11:09:37 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Brain.hpp"

Brain::Brain() {
	std::cout << "Brain: default constructor called" << std::endl;
}

Brain::Brain(const Brain &other) {
	std::cout << "Brain: Copy assignment called" << std::endl;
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
	std::cout << "Brain: copy assignment constructor called" << std::endl;
	return (*this);
}

Brain::~Brain() {
	std::cout << "Brain: Destructor called" << std::endl;
}
