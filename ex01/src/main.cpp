/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaoleote <joaoleote@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 01:54:21 by joaoleote         #+#    #+#             */
/*   Updated: 2026/02/25 10:39:06 by joaoleote        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Animal.hpp"
#include "../inc/Dog.hpp"
#include "../inc/Cat.hpp"

int main() {

	std::cout << "========== TEST 1: POLYMORPHIC ARRAY ==========\n";

	const int size = 6;
	Animal* animals[size];

	for (int i = 0; i < size / 2; i++)
		animals[i] = new Dog();

	for (int i = size / 2; i < size; i++)
		animals[i] = new Cat();

	for (int i = 0; i < size; i++)
		delete animals[i];

	std::cout << "\n========== TEST 2: DEEP COPY (COPY CONSTRUCTOR) ==========\n";

	Dog originalDog;
	originalDog.setIdea(0, "I love bones");

	Dog copiedDog(originalDog);

	std::cout << "Original idea: " << originalDog.getIdea(0) << std::endl;
	std::cout << "Copied idea:   " << copiedDog.getIdea(0) << std::endl;

	copiedDog.setIdea(0, "I love cats");

	std::cout << "\nAfter modifying copy:\n";
	std::cout << "Original idea: " << originalDog.getIdea(0) << std::endl;
	std::cout << "Copied idea:   " << copiedDog.getIdea(0) << std::endl;

	std::cout << "\n========== TEST 3: DEEP COPY (ASSIGNMENT OPERATOR) ==========\n";

	Cat originalCat;
	originalCat.setIdea(1, "I hate dogs");

	Cat assignedCat;
	assignedCat = originalCat;

	std::cout << "Original idea: " << originalCat.getIdea(1) << std::endl;
	std::cout << "Assigned idea: " << assignedCat.getIdea(1) << std::endl;

	assignedCat.setIdea(1, "I tolerate dogs");

	std::cout << "\nAfter modifying assigned:\n";
	std::cout << "Original idea: " << originalCat.getIdea(1) << std::endl;
	std::cout << "Assigned idea: " << assignedCat.getIdea(1) << std::endl;

	std::cout << "\n========== END OF MAIN ==========\n";

	return 0;
}