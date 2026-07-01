/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 15:42:42 by diespino          #+#    #+#             */
/*   Updated: 2026/07/01 17:01:17 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>

#include "bigint.hpp"

bigint::bigint(void) : _num(0) {}
bigint::bigint(unsigned int nbr) {

	std::stringstream	ss;

	ss << nbr;
	_num = ss.str();
}

bigint::bigint(const bigint& other) {*this = other;}

bigint&		bigint::operator=(const bigint& other) {

	if (this != &other)
		_num = other._num;
	return (*this);
}

bigint::~bigint(void) {}

/* ************************************************************************** */

std::string	bigint::getNum(void) const {return (_num);}

std::ostream&	operator<<(std::ostream& output, const bigint& bigint) {

	output << bigint.getNum();
	return (output);
}

/* ************************************************************************** */

std::string	reverse(std::string str)
{
	std::string	res;
	size_t		len = str.length();

	for (size_t i = len; i > 0; i--)
		res.push_back(str[i - 1]);
	return (res);
}

std::string	addition(std::string num1, std::string num2)
{
	std::string	rev1 = reverse(num1);
	std::string	rev2 = reverse(num2);

	std::cout
		<< "\nRev1: " << rev1
		<< "\nRev2: " << rev2
		<< std::endl;

	return ("123");
}

bigint	bigint::operator+(const bigint& other) {

	bigint	res;

	res._num = addition(this->getNum(), other.getNum());
	return (res);
}
