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

bigint::bigint(void) : _num("0") {}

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

void		comp_n_fill(std::string& str1, std::string& str2)
{
	size_t		len1 = str1.length();
	size_t		len2 = str2.length();

	if (len1 > len2)
		str2.append(len1 - len2, '0');
	else if (len2 > len1)
		str1.append(len2 - len1, '0');
}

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
	std::string	res;

	comp_n_fill(rev1, rev2);

	int		carry = 0;
	size_t	len = rev1.length();

	for(size_t i = 0; i < len; i++)
	{
		int	n1 = rev1[i] - '0';
		int	n2 = rev2[i] - '0';
		int	nbr = n1 + n2 + carry;
		
		res.push_back((nbr % 10) + '0');
		carry = nbr / 10;
	}
	if (carry)
		res.push_back(carry + '0');
	return (reverse(res));
}

bigint	bigint::operator+(const bigint& other) {

	bigint	res;

	res._num = addition(this->getNum(), other.getNum());
	return (res);
}

bigint	bigint::operator+(unsigned int nbr) {

	bigint			res;

	res = *this + bigint(nbr);
	return (res);
}

bigint&	bigint::operator+=(const bigint& other) {

	*this = *this + other;
	return (*this);
}

bigint&	bigint::operator+=(unsigned int nbr) {

	*this = *this + bigint(nbr);
	return (*this);
}

/* ************************************************************************** */

bigint&	bigint::operator++(void) {

	*this += 1;
	return (*this);
}

bigint	bigint::operator++(int) {

	bigint		res(*this);

	*this += 1;
	return (res);
}

/* ************************************************************************** */

unsigned int	toInt(std::string str) {

	unsigned int		num;
	std::stringstream	ss(str);

	ss >> num;
	return (num);
}

bigint	bigint::operator<<(unsigned int nbr) const {

	bigint		res(*this);

	for (unsigned int i = 0; i < nbr; i++)
		res._num.push_back('0');
	return (res);
}

bigint	bigint::operator<<(const bigint& other) const {

	bigint		res(*this);

	res = res << toInt(other._num);
	return (res);
}

bigint& bigint::operator<<=(unsigned int nbr) {

	*this = *this << nbr;
	return (*this);
}

bigint&	bigint::operator<<=(const bigint& other) {

	*this <<= toInt(other._num);
	return (*this);
}

bigint	bigint::operator>>(unsigned int nbr) const {

	bigint			res(*this);

	if (res._num.length() < nbr)
		res._num = "0";
	else
		res._num.erase(res._num.length() - nbr);
	return (res);
}

bigint	bigint::operator>>(const bigint& other) const {

	bigint		res(*this);

	res = res >> toInt(other._num);
	return (res);
}

bigint&	bigint::operator>>=(unsigned int nbr) {

	*this = *this >> nbr;
	return (*this);
}

bigint&	bigint::operator>>=(const bigint& other) {

	*this >>= toInt(other._num);
	return (*this);
}

/* ************************************************************************** */

bool	bigint::operator<(const bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() < other._num.length());
	return (this->_num < other._num);
}

bool	bigint::operator>(const bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() > other._num.length());
	return (this->_num > other._num);
}

bool	bigint::operator==(const bigint& other) const {

	return (this->_num == other._num);
}

bool	bigint::operator!=(const bigint& other) const {

	return (this->_num != other._num);
}

bool	bigint::operator<=(const bigint& other) const {

	return ((this < &other) || (this == &other));
}

bool	bigint::operator>=(const bigint& other) const {

	return ((this > &other) || (this == &other));
}
