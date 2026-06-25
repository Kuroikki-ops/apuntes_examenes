/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 13:43:40 by diespino          #+#    #+#             */
/*   Updated: 2026/06/25 14:51:08 by diespino         ###   ########.fr       */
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

std::string	Bigint::getNum(void) const {return(_num);}

void		comp_n_fill(std::string	str1, std::string str2)
{
	size_t	len1 = str1.length();
	size_t	len2 = str2.length();
	size_t	diff;

	if (len1 > len2)
	{
		diff = len1 - len2;
		for (size_t i = 0; i != diff; i++)
			str2.push_back('0');
	}
	else
	{
		diff = len2 - len1;
		for (size_t i = 0; i != diff; i++)
			str1.push_back('0');
	}
	
}

std::string	reverse(std::string str)
{
	size_t		len =  str.length();
	std::string	result;

	for (size_t i = len; i != 0; i--)
		result.push_back(str[i]);
	return (result);
}

std::string	addition(std::string str1, std::string str2)
{
	std::string	rev1 = reverse(str1);
	std::string	rev2 = reverse(str2);
	std::string	result;
	
	std::cout
		<< "\nrev1: " << rev1
		<< "\nrev2: " << rev2
		<< std::endl;

	comp_n_fill(rev1, rev2);
	
	std::cout
		<< "\nrev1: " << rev1
		<< "\nrev2: " << rev2
		<< std::endl;
	return ("124");
}

Bigint	Bigint::operator+(const Bigint& other) const {

	Bigint	tmp;

	tmp._num = addition(this->getNum(), other.getNum());
	return (tmp);
}

std::ostream&	operator<<(std::ostream& output, const Bigint& num) {
	
	output << num.getNum();
	return (output);
}
