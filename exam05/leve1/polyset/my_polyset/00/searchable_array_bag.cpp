/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_array_bag.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 17:48:49 by diespino          #+#    #+#             */
/*   Updated: 2026/08/31 17:55:07 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag(void) : array_bag() {}

searchable_array_bag::searchable_array_bag(const searchable_array_bag& other)
	: array_bag(other){}

searchable_array_bag&	searchable_array_bag::operator=(const searchable_array_bag& other) {

	if (this != &other)
		array_bag::operator=(other);
	return (*this);
}

searchable_array_bag::~searchable_array_bag(void) {}

bool	searchable_array_bag::has(int value) const {

	for (int i = 0; i < size; ++i) {

		if (data[i] == value)
			return (true);
	}
	return (false);
}
