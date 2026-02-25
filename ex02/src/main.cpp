/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 02:38:59 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/25 11:30:35 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Cat.hpp"
#include "../inc/Dog.hpp"
#include <iostream>

int main() {
	std::cout << "========== TEST ABSTRACT ANIMAL ==========\n";

/*     Animal a; */

	Cat myCat;
	Dog myDog;

	myCat.setIdea(0, "I love fish");
	myDog.setIdea(0, "I love bones");

	std::cout << "Cat sound: ";
	myCat.makeSound();

	std::cout << "Dog sound: ";
	myDog.makeSound();

	const Animal* animals[2];
	animals[0] = &myCat;
	animals[1] = &myDog;

	std::cout << "\nPolymorphism test:\n";
	for (int i = 0; i < 2; ++i)
		animals[i]->makeSound();
	return 0;
}
