/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Test2.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 13:20:50 by diespino          #+#    #+#             */
/*   Updated: 2026/06/25 13:31:17 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>

#include "Test2.hpp"

Test::Test(void) {_num = "0";}

Test::Test(unsigned int nbr) {

	std::stringstream	tmp;

	tmp << nbr;
	_num = tmp.str();
}

Test::~Test(void) {}

std::string	Test::getNum(void) const {return (_num);}

void		comp_n_fill(std::string& str1, std::string& str2)
{
	size_t	len1 = str1.length();
	size_t	len2 = str2.length();

	if (len1 > len2)
		str2.append(len1 - len2, '0');
	else if (len2 > len1)
		str1.append(len2 - len1, '0');
}

std::string	reverse(std::string str)
{
	std::string	rev_str;

	for (size_t i = str.length(); i > 0; i--)
		rev_str.push_back(str[i - 1]);
	return (rev_str);
}

std::string	addition(const Test& obj1, const Test& obj2)
{
	std::string	str1 = reverse(obj1.getNum());
	std::string	str2 = reverse(obj2.getNum());
	std::string	result;

	comp_n_fill(str1, str2);
//
	int		carry = 0;
	size_t  len = str1.length();

	for (size_t i = 0; i < len; i++)
	{
		int	n1 = str1[i] - '0';
		int n2 = str2[i] - '0';
		int	sum = n1 + n2 + carry;

		result.push_back((sum % 10) + '0');
		carry = sum / 10;
	}
	if (carry)
		result.push_back(carry + '0');
//
	return (reverse(result));
}

Test	Test::operator+(const Test& other) const {
	
	Test		tmp;
	std::string	result;

	result = addition(*this, other);
	tmp._num = result;

	return (tmp);
}

Test&	Test::operator+=(const Test& other)
{
	(*this) = (*this) + other;
	
	return (*this);
}

Test	Test::operator++(int) {

	Test        tmp(*this);

	*(this) += Test(1);
	
	return (tmp);
}

Test&	Test::operator++(void) {

	*(this) += Test(1);
	
	return (*this);
}

bool	Test::operator<(const Test& other) const {

	if (this->_num < other._num)
		return (true);
	return (false);
}

bool	Test::operator<=(const Test& other) const {

	if (this->_num <= other._num)
		return (true);
	return (false);
}

bool	Test::operator>(const Test& other) const {

	if (this->_num > other._num)
		return (true);
	return (false);
}

bool	Test::operator>=(const Test& other) const {

	if (this->_num >= other._num)
		return (true);
	return (false);
}

bool	Test::operator==(const Test& other) const {

	if (this->_num == other._num)
		return (true);
	return (false);
}

bool	Test::operator!=(const Test& other) const {

	if (this->_num != other._num)
		return (true);
	return (false);
}

Test	Test::operator<<(unsigned int n) const {

	Test	tmp(*this);

	tmp._num.insert(tmp._num.end(), n, '0');
	return (tmp);
}

Test&	Test::operator<<=(unsigned int n) {

	(*this) = (*this) << n;
	return (*this);
}

Test	Test::operator>>(unsigned int n) const {

	Test	tmp(*this);
	size_t	len = tmp._num.length();

	if (n >= len)
		tmp._num = "0";
	else
		tmp._num.erase(len - n, n);
	return (tmp);
}

Test&	Test::operator>>=(unsigned int n) {

	(*this) = (*this) >> n;
	return (*this);
}

std::ostream&	operator<<(std::ostream& output, const Test& num) {

	output << num.getNum();
	return (output);
}
