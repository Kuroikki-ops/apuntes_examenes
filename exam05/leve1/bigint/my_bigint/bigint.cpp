/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 12:05:10 by diespino          #+#    #+#             */
/*   Updated: 2026/07/01 15:31:54 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>

#include "bigint.hpp"

bigint::bigint(void) : _num("0") {}

bigint::bigint(unsigned int nbr) {

	std::stringstream	ss;

	ss << nbr;
	_num = ss.str();
}

bigint::bigint(const bigint& other) {*this = other;}

bigint&	bigint::operator=(const bigint& other) {

	if (this != &other)
		_num = other._num;
	return (*this);
}

bigint::~bigint(void) {}

std::string	bigint::getNum(void) const {return (_num);}

std::ostream& operator<<(std::ostream& output, const bigint& bigint) {

	output << bigint.getNum();
	return (output);
}

/* ************************************************************************** */

std::string	reverse(std::string& str) {

	std::string	result;
	size_t		len = str.length();

	for (size_t i = len; i > 0; i--)
		result.push_back(str[i - 1]);
	return (result);
}

void		comp_n_fill(std::string& str1, std::string& str2) {

	size_t	len1 = str1.length();
	size_t	len2 = str2.length();

	if (len1 > len2)
		str2.append(len1 - len2, '0');
	else if (len1 < len2)
		str1.append(len2 - len1, '0');
}

std::string	addition(std::string str1, std::string str2) {

	std::string	rev1 = reverse(str1);
	std::string	rev2 = reverse(str2);
	std::string	res;

	comp_n_fill(rev1, rev2);

	int	carry = 0;
	size_t	len = rev1.length();

	for (size_t i = 0; i < len; i++)
	{
		int	n1 = rev1[i] - '0';
		int	n2 = rev2[i] - '0';
		int	sum = n1 + n2 + carry;
		
		res.push_back((sum % 10) + '0');
		carry = sum / 10;
	}
	if (carry)
		res.push_back(carry + '0');
	return (reverse(res));
}

bigint	bigint::operator+(const bigint& other) const {

	bigint	res;

	res._num = addition(this->getNum(), other.getNum());
	return (res);
}

bigint&	bigint::operator+=(const bigint& other) {

	(*this) = (*this) + other;
	return (*this);
}

/* ************************************************************************** */

bigint	bigint::operator++(int) {

	bigint	tmp(*this);

	(*this) += bigint(1);
	return (tmp);
}

bigint&	bigint::operator++(void) {

	(*this) += bigint(1);
	return (*this);
}
