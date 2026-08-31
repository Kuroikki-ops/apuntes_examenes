/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 18:56:22 by diespino          #+#    #+#             */
/*   Updated: 2026/08/31 15:40:45 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <sstream>

#include "../include/bigint.hpp"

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

std::ostream&	operator<<(std::ostream& output, const bigint& num) {

	output << num.getNum();
	return (output);
}

/*============================================================================*/

// 1. reverse str
// 2. comp_n_fill
// 3. do_op
// 4. return reverse

std::string	reverse(std::string str)
{
	std::string	result;

	for (size_t i = str.length(); i > 0; i--)
		result.push_back(str[i - 1]);
	return (result);
}

void		comp_n_fill(std::string& str1, std::string& str2)
{
	size_t	len1 = str1.length();
	size_t	len2 = str2.length();

	if (len1 > len2)
		str2.append(len1 - len2, '0');
	else if (len2 > len1)
		str1.append(len2 - len1, '0');
}

std::string	addition(std::string str1, std::string	str2) {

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
		int	op = n1 + n2 + carry;

		result.push_back((op % 10) + '0');
		carry = op / 10;
	}
	if (carry)
		result.push_back(carry - '0');

	return (reverse(result));
}

bigint	bigint::operator+(const bigint& other) const {

	bigint	result;

	result._num = addition(this->getNum(), other.getNum());
	return (result);
}

bigint	bigint::operator+(unsigned int num) const {

	return (*this + bigint(num));
}

bigint&	bigint::operator+=(const bigint& other) {

	return (*this = *this + other);
}

bigint&	bigint::operator+=(unsigned int num) {

	return (*this += bigint(num));
}

/*============================================================================*/

bigint	bigint::operator++(int) {

	bigint	tmp(*this);

	*this += 1;
	return (tmp);
}

bigint&	bigint::operator++(void) {

	*this += 1;
	return (*this);
}

/*============================================================================*/

unsigned int	toUint(std::string num)
{
	std::stringstream	ss(num);
	unsigned int		result;

	ss >> result;
	return (result);
}

/*----------------------------------------------------------------------------*/

bigint	bigint::operator<<(const bigint& other) const {

	return (*this << toUint(other.getNum()));
}

bigint	bigint::operator<<(unsigned int num) const {

	bigint	result(*this);

	for (unsigned int i = 0; i < num; i++)
		result._num.push_back('0');
	return (result);
}

/*----------------------------------------------------------------------------*/

bigint&	bigint::operator<<=(const bigint& other) {

	return (*this = *this << other);
}

bigint&	bigint::operator<<=(unsigned int num) {

	return (*this = *this << num);
}

/*----------------------------------------------------------------------------*/

bigint	bigint::operator>>(const bigint& other) const {

	return (*this >> toUint(other.getNum()));
}

bigint	bigint::operator>>(unsigned int num) const {

	bigint	result(*this);
	size_t	len = result._num.length();

	if (num >= len)
		result._num = "0";
	else
		result._num.erase(len - num, num);
	return (result);
}

/*----------------------------------------------------------------------------*/

bigint&	bigint::operator>>=(const bigint& other) {

	return (*this = *this >> toUint(other.getNum()));
}

bigint&	bigint::operator>>=(unsigned int num) {

	return (*this = *this >> num);
}

/*============================================================================*/

bool	bigint::operator<(const bigint& other)  const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() < other._num.length());
	else
		return (this->_num < other._num);
}

bool	bigint::operator>(const bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() > other._num.length());
	else
		return (this->_num > other._num);
}

bool	bigint::operator<=(const bigint& other) const {

	return (*this < other || *this == other);
}

bool	bigint::operator>=(const bigint& other) const {

	return (*this > other || *this == other);
}

bool	bigint::operator==(const bigint& other) const {

	return (this->_num == other._num);
}

bool	bigint::operator!=(const bigint& other) const {

	return (this->_num != other._num);
}
