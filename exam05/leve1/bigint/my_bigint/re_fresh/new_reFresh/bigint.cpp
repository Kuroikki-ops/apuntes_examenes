/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 16:53:27 by diespino          #+#    #+#             */
/*   Updated: 2026/10/21 13:00:53 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <sstream>
#include <string>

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

bigint::~bigint(void){}

std::string	bigint::getNum(void) const {return (_num);}

std::ostream& operator<<(std::ostream& output, const bigint& bigint) {

	output << bigint.getNum();
	return (output);
}

/* ************************************************************************** */

void		comp_n_fill(std::string& rev1, std::string& rev2) {

	std::size_t	len1 = rev1.length();
	std::size_t	len2 = rev2.length();

	if (len1 > len2)
		rev2.append(len1 - len2, '0');
	if (len2 > len1)
		rev1.append(len2 - len1, '0');
}

std::string	reverse(std::string str) {

	std::string	result;

	for (std::size_t i = str.length(); i > 0; i--)
		result.push_back(str[i - 1]);
	return (result);
}

std::string	addition(std::string str1, std::string str2) {

	std::string	rev1 = reverse(str1);
	std::string	rev2 = reverse(str2);

	comp_n_fill(rev1, rev2);

	std::string	result;
	int		carry = 0;

	for (std::size_t i = 0; i < rev1.length(); i++)
	{
		int	n1 = rev1[i] - '0';
		int	n2 = rev2[i] - '0';
		int	op = n1 + n2 + carry;

		result.push_back((op % 10) + '0');
		carry = op / 10;
	}
	if (carry)
		result.push_back(carry + '0');
	return (reverse(result));
}

bigint	bigint::operator+(const bigint& other) {

	bigint	result;

	result._num = addition(this->getNum(), other.getNum());
	return (result);
}

bigint	bigint::operator+(unsigned int num) {

	bigint	result(num);

	return (*this + result);
}

bigint&	bigint::operator+=(const bigint& other) {

	*this = *this + other;
	return (*this);
}

bigint& bigint::operator+=(unsigned int num) {

	*this = *this + num;
	return (*this);
}

/* ************************************************************************** */

bigint	bigint::operator++(int) {

	bigint	tmp(*this);

	*this += 1;
	return (tmp);
}

bigint&	bigint::operator++(void) {

	return (*this += 1);
}

/* ************************************************************************** */

unsigned int	toUint(std::string num) {

	std::stringstream	ss(num);
	unsigned int		result;

	ss >> result;
	return (result);
}

bigint	bigint::operator<<(unsigned int num) {

	bigint	result(*this);

	if (result._num != "0")
	{
		for (std::size_t i = 0; i < num; i++)
			result._num.push_back('0');
	}
	return (result);
}

bigint	bigint::operator<<(const bigint& other) {

	return (*this << toUint(other.getNum()));
}

bigint&	bigint::operator<<=(unsigned int num) {

	*this = *this << num;
	return (*this);
}

bigint&	bigint::operator<<=(const bigint& other) {

	*this = *this << other;
	return (*this);
}


bigint	bigint::operator>>(unsigned int num) {

	bigint		result(*this);
	std::size_t	len = result._num.length();

	if (num >= len)
		result._num = "0";
	else
		result._num.erase(len - num, num);
	return (result);
}

bigint	bigint::operator>>(const bigint& other) {

	return (*this >> toUint(other.getNum()));
}

bigint&	bigint::operator>>=(unsigned int num) {

	*this = *this >> num;
	return (*this);
}

bigint& bigint::operator>>=(const bigint& other) {

	*this = *this >> other;
	return (*this);
}

/* ************************************************************************** */

bool	bigint::operator==(const bigint& other) {

	return (this->_num == other._num);
}

bool	bigint::operator!=(const bigint& other) {

	return (this->_num != other._num);
}

bool	bigint::operator<(const bigint& other) {

	if (this->_num.length() == other._num.length())
		return (this->_num < other._num);
	return (this->_num.length() < other._num.length());
}

bool	bigint::operator>(const bigint& other) {

	if (this->_num.length() == other._num.length())
		return (this->_num > other._num);
	return (this->_num.length() > other._num.length());
}

bool	bigint::operator<=(const bigint& other) {

	return (*this < other || *this == other);
}

bool	bigint::operator>=(const bigint& other) {

	return (*this > other || *this == other);
}
