/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_tree_bag.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:49:57 by diespino          #+#    #+#             */
/*   Updated: 2026/10/15 19:20:19 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag(void) {}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag& other) {*this = other;}

searchable_tree_bag& searchable_tree_bag::operator=(const searchable_tree_bag& other) {

	if (this != &other)
		tree_bag::operator=(other);
	return (*this);
}

searchable_tree_bag::~searchable_tree_bag(void) {}

bool	searchable_tree_bag::has(int value) const {

	node*	current = this->tree;

	while (current)
	{
		if (current->value == value)
			return (true);
		else if (value < current->value)
			current = current->l;
		else
			current = current->r;
	}
	return (false);
}
