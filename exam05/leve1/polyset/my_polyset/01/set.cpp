/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 18:52:03 by diespino          #+#    #+#             */
/*   Updated: 2026/10/15 19:07:12 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "searchable_bag.hpp"
#include "set.hpp"

set::set(searchable_bag& s_bag) : bag(s_bag) {}
set::~set(void) {}

void	set::insert(int value) {

	if (!(this->has(value)))
		bag.insert(value);
}

void	set::insert(int* data, int size) {

	for (int i = 0; i < size; i++)
		this->insert(data[i]);
}

void	set::print(void) const {bag.print();}
void	set::clear(void) {bag.clear();}

bool	set::has(int value) const {return (bag.has(value));}

const searchable_bag&	set::get_bag(void) const {return (this->bag);}
