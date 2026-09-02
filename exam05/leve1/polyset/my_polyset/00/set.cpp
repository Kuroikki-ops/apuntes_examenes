/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:20:28 by diespino          #+#    #+#             */
/*   Updated: 2026/09/02 17:36:30 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "set.hpp"

set::set(searchable_bag* bag) : bag(bag) {}

set::set(const set& other) : bag(other.bag) {}

set& set::operator=(const set& other) {

	if (this != &other)
		bag = other.bag;
	return (*this);
}

set::~set(void) {}

void	set::insert(int value) {

	if (!bag->has(value))
		bag->insert(value);
}

void	set::insert(int* arr, int size) {

	if (!arr || size <= 0)
		return ;

	for (int i = 0; i < size; i++) {

		if (!bag->has(arr[i]))
			bag->insert(arr[i]);
	}
}

bool	set::has(int value) const {return (bag->has(value));}

void	set::print(void) const {bag->print();}

void	set::clear(void) {bag->clear();}
