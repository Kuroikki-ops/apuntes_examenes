/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 13:43:40 by diespino          #+#    #+#             */
/*   Updated: 2026/06/29 14:33:04 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <sstream>
#include <string>

#include "bigint.hpp"

Bigint::Bigint(void) : _num("0"){}

Bigint::Bigint(unsigned int num) {

	std::stringstream	tmp;

	tmp << num;
	_num = tmp.str();
}

Bigint::Bigint(const Bigint& other) {*this = other;}

Bigint&	Bigint::operator=(const Bigint& other) {

	if (this != &other)
		_num = other._num;
	return (*this);
}

Bigint::~Bigint(void) {}

//==============================================================================

std::string	Bigint::getNum(void) const {return(_num);}

void		comp_n_fill(std::string& rev1, std::string& rev2)
{
	size_t	len1 = rev1.length();
	size_t	len2 = rev2.length();
	
	if (len1 > len2)
		rev2.append(len1 - len2, '0');
	else if (len1 < len2)
		rev1.append(len2 - len1, '0');
}

std::string	reverse(std::string str)
{
	std::string	result;

	for (size_t i = str.length(); i > 0; i--)
		result.push_back(str[i - 1]);
	return (result);
}

std::string	addition(std::string str1, std::string str2)
{
	std::string	rev1 = reverse(str1);
	std::string	rev2 = reverse(str2);
	std::string	result;
	
	comp_n_fill(rev1, rev2);
	
	int	carry = 0;
	size_t	len = rev1.length();

	for (size_t i = 0; i < len; i++)
	{
		int	n1 = rev1[i] - '0';
		int	n2 = rev2[i] - '0';
		int	sum = n1 + n2 + carry;

		result.push_back((sum % 10) + '0');
		carry = sum / 10;
	}
	if (carry)
		result.push_back(carry - '0');

	return (reverse(result));
}

Bigint	Bigint::operator+(const Bigint& other) const {

	Bigint	result;

	result._num = addition(this->getNum(), other.getNum());
	return (result);
}

Bigint&	Bigint::operator+=(const Bigint& other) {

	(*this) = (*this) + other;
	return (*this);
}

//==============================================================================

Bigint	Bigint::operator++(int) {

	Bigint	tmp(*this);

	(*this) = (*this) + Bigint(1);
	return (tmp);
}

Bigint&	Bigint::operator++(void) {

	(*this) = (*this) + Bigint(1);
	return (*this);
}

//==============================================================================

unsigned int	toInt(std::string num) {

	std::stringstream	ss(num);
	unsigned int		res;

	ss >> res;
	return (res);
}

//==============================================================================

Bigint	Bigint::operator<<(unsigned int n) const {

	Bigint	result(*this);

	for (unsigned int i = 0; i < n; i++)
		result._num.push_back('0');
	return (result);
}

Bigint	Bigint::operator<<(const Bigint& other) const {

	unsigned int	n = toInt(other._num);

	return (*this << n);
}

//==============================================================================

Bigint	Bigint::operator>>(unsigned int n) const {

	Bigint	res(*this);
	size_t	len = res._num.length();

	if (n >= len)
		res._num = "0";
	else
		res._num.erase(len - n, n);
	return (res);
}

Bigint	Bigint::operator>>(const Bigint& other) const {

	unsigned int	n = toInt(other._num);

	return (*this >> n);
}

//==============================================================================

Bigint&	Bigint::operator<<=(unsigned int n) {

	(*this) = (*this) << n;
	return (*this);
}

Bigint&	Bigint::operator<<=(const Bigint& other) {

	(*this) = (*this) << toInt(other._num);
	return (*this);
}

//==============================================================================

Bigint&	Bigint::operator>>=(unsigned int n) {

	(*this) = (*this) >> n;
	return (*this);
}

Bigint&	Bigint::operator>>=(const Bigint& other) {

	(*this) = (*this) >> toInt(other._num);
	return (*this);
}

//==============================================================================

bool	Bigint::operator<(const Bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() < other._num.length());
	return (this->_num < other._num);
}

bool	Bigint::operator>(const Bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() > other._num.length());
	return (this->_num > other._num);
}

bool	Bigint::operator<=(const Bigint& other) const {

	return (*this < other) || (*this == other);
}

bool	Bigint::operator>=(const Bigint& other) const {

	return (*this > other) || (*this == other);
}

bool	Bigint::operator==(const Bigint& other) const {

	return (this->_num == other._num);
}

bool	Bigint::operator!=(const Bigint& other) const {

	return (this->_num != other._num);
}

//==============================================================================

std::ostream&	operator<<(std::ostream& output, const Bigint& num) {
	
	output << num.getNum();
	return (output);
}
