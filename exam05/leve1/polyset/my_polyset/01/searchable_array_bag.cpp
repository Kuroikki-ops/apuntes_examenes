/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_array_bag.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:39:13 by diespino          #+#    #+#             */
/*   Updated: 2026/10/15 19:19:12 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag(void) {}

searchable_array_bag::searchable_array_bag(const searchable_array_bag& other) {*this = other;}

searchable_array_bag& searchable_array_bag::operator=(const searchable_array_bag& other) {

	if (this != &other)
		array_bag::operator=(other);
	return (*this);
}

searchable_array_bag::~searchable_array_bag(void) {}

bool	searchable_array_bag::has(int value) const {

	for (int i = 0; i < size; i++)
	{
		if (data[i] == value)
			return (true);
	}
	return (false);
}
