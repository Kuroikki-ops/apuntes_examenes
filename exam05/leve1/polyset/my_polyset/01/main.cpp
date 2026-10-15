/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 17:40:08 by diespino          #+#    #+#             */
/*   Updated: 2026/10/15 19:39:22 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <climits>

#include "searchable_array_bag.hpp"
#include "searchable_tree_bag.hpp"
#include "set.hpp"

void	testBasicOp(searchable_bag* bag) {

//	Test single insertion
	bag->insert(1);
	bag->insert(1);
	bag->insert(2);
	bag->insert(3);
	std::cout << "\nINSERT: 1, 1, 2, 3\nINSIDE BAG: ";
	bag->print();

//	Test array insertion
	int	arr[] = {4, 5, 6};

	bag->insert(arr, 3);
	std::cout << "\nINSERT: 4, 5, 6\nINSIDE BAG: ";
	bag->print();

//	Test search
	std::cout << "\nHas 3: " << (bag->has(3) ? "YAAS!!" : "Nah") << std::endl;
	std::cout << "Has 7: " << (bag->has(7) ? "YAAS!!" : "Nah") << std::endl;

//	Test Clear
	std::cout << "\nINSIDE BAG: ";
	bag->print();
	std::cout << "\n> Clear executed\n";
	bag->clear();
	std::cout << "\nINSIDE BAG: " << std::endl;
	bag->print();
}

void	testSetOp(searchable_bag* bag) {

	std::cout << "\n=={ TEST [SET]}==\n";

	set	new_set(*bag);

//	Insertion test
	new_set.insert(1);
	new_set.insert(1);
	new_set.insert(1);
	std::cout << "\nINSERT BAG: 1, 1, 1" << std::endl;
	std::cout << "\nINSIDE BAG: ";
	new_set.print();

//	Array dup
	int	arr[] = {1, 2, 2, 3, 3, 3};

	new_set.insert(arr, 6);
	std::cout << "\nINSERT BAG: 1, 2, 2, 3, 3, 3" << std::endl;
	std::cout << "\nINSIDE BAG: " << std::endl;
	new_set.print();

//	Search test
	std::cout << "\nHas 2: " << (new_set.has(2) ? "YAAS!!" : "Nah") << std::endl;
	std::cout << "Has 4: " << (new_set.has(4) ? "YAAS!!" : "Nah") << std::endl;
	
//	Clear test
	std::cout << "\nINSIDE BAG: ";
	new_set.print();
	std::cout << "\n> Clear executed\n";
	new_set.clear();
	std::cout << "\nINSIDE BAG: " << std::endl;
	new_set.print();
}

int	main(void) {

	searchable_array_bag*	arrayBag = new searchable_array_bag();
	searchable_tree_bag*	treeBag = new searchable_tree_bag();

	std::cout << "\n=={ TEST [ARRAY]}==\n";
	testBasicOp(arrayBag);
	testSetOp(arrayBag);

	std::cout << "\n=={ TEST [TREE]}==\n";
	testBasicOp(treeBag);
	testSetOp(treeBag);

	delete arrayBag;
	delete treeBag;

	std::cout << "Todo gucci!!" << std::endl;
	return (0);
}
