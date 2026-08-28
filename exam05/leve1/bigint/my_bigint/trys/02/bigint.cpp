/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 16:42:19 by diespino          #+#    #+#             */
/*   Updated: 2026/07/13 19:54:38 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>

#include "bigint.hpp"

bigint::bigint(void) : _num("0") {}

bigint::bigint(unsigned int num) {

	std::stringstream	ss;

	ss << num;
	_num = ss.str();
}

bigint::bigint(const bigint& other) {*this = other;}

bigint& bigint::operator=(const bigint& other) {

	if (this != &other)
		_num = other._num;
	return (*this);
}

bigint::~bigint(void) {}

std::string	bigint::getNum(void) const {return (_num);}

std::ostream&	operator<<(std::ostream& output, const bigint& other) {

	output << other.getNum();
	return (output);
}

/* ************************************************************************** */
std::string	reverse(std::string str)
{
	std::string	rev;

	for (size_t i = str.length(); i > 0; i--)
		rev.push_back(str[i - 1]);
	return (rev);
}

void		comp_n_fill(std::string& rev1, std::string& rev2) {

	size_t	len1 = rev1.length();
	size_t	len2 = rev2.length();

	if (len1 > len2)
		rev2.append(len1 - len2, '0');

	else if (len2 > len1)
		rev1.append(len2 - len1, '0');
}

std::string	addition(std::string str1, std::string str2) {

	std::string	rev1 = reverse(str1);
	std::string	rev2 = reverse(str2);
	std::string	res;

	comp_n_fill(rev1, rev2);

	size_t	len = rev1.length();
	size_t	carry = 0;

	for (size_t i = 0; i < len; i++)
	{
		size_t	n1 = rev1[i] - '0';
		size_t	n2 = rev2[i] - '0';
		size_t	op = n1 + n2 + carry;

		res.push_back((op % 10) + '0');
		carry = op / 10;
	}
	if (carry)
		res.push_back(carry - '0');
	return (reverse(res));
}

bigint		bigint::operator+(const bigint& other) const {

	bigint	result;

	result._num = addition(this->getNum(), other.getNum());
	return (result);
}

bigint		bigint::operator+(unsigned int num) const {

	bigint	result;

	return (result = *this + bigint(num));
}

bigint&		bigint::operator+=(const bigint& other) {

	return (*this = *this + other);
}

bigint&		bigint::operator+=(unsigned int num) {

	return (*this = *this + bigint(num));
}

bigint		bigint::operator++(int) {

	bigint	tmp(*this);

	*this += 1;
	return (tmp);
}

bigint&		bigint::operator++(void) {

	return (*this += 1);
}

bool		bigint::operator<(const bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() < other._num.length());
	return (this->_num < other._num);
}

bool		bigint::operator<(unsigned int num) const {

	bigint	tmp(num);

	return (*this < tmp);
}

unsigned int	toInt(std::string str) {

	unsigned int		num;
	std::stringstream	ss(str);

	ss >> num;
	return (num);
}

bigint		bigint::operator<<(unsigned int num) const {

	bigint	res(*this);

	for (unsigned int i = 0; i < num; i++)
		res._num.push_back('0');
	return (res);
}

bigint		bigint::operator<<(const bigint& other) const {

	unsigned int	num = toInt(other.getNum());
	bigint			res(*this);

	res = *this << num;
	return (res);
}

bigint&		bigint::operator<<=(const bigint& other) {

	*this = *this << other;
	return (*this);
}

bigint&		bigint::operator<<=(unsigned int num) {

	*this = *this << num;
	return (*this);
}
