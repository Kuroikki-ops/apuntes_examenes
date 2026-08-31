/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 17:40:08 by diespino          #+#    #+#             */
/*   Updated: 2026/08/31 18:51:40 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <climits>

#include "searchable_array_bag.hpp"
//#include "searchable_tree_bag.hpp"
//#include "set.hpp"

void	testBasicOp(searchable_bag* bag) {

//	Test single insertion
	bag->insert(1);
	bag->insert(2);
	bag->insert(3);
	std::cout << "INSERT: 1, 2, 3\nINSIDE BAG: ";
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
	std::cout << "> Clear executed";
	bag->clear();
	std::cout << "\nINSIDE BAG: " << std::endl;
}

int	main(void) {

	searchable_array_bag*	arrayBag = new searchable_array_bag();

	testBasicOp(arrayBag);

	delete arrayBag;

	std::cout << "Todo gucci!!" << std::endl;
	return (0);
}
