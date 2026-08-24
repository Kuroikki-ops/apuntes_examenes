/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 18:56:22 by diespino          #+#    #+#             */
/*   Updated: 2026/08/24 20:11:10 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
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

std::ostream&	operator<<(std::ostream& output, const bigint& num) {

	output << num.getNum();
	return (output);
}

/*============================================================================*/

std::string	reverse(std::string& str)
{
	std::string	result;

	for (size_t i = str.length(); i > 0; i--)
		result.push_back(str[i - 1]);
	return (result);

}

void		comp_n_fill(std::string& rev1, std::string& rev2)
{
	size_t	len1 = rev1.length();
	size_t	len2 = rev2.length();

	if (len1 > len2)
		rev2.append(len1 - len2, '0');
	else if (len2 > len1)
		rev1.append(len2 - len1, '0');
}

std::string	addition(std::string str1, std::string str2)
{
	std::string	rev1 = reverse(str1);
	std::string	rev2 = reverse(str2);

	std::cout
		<< "\nstr1: " << str1
		<< "\nstr2: " << str2
		<< "\nrev1: " << rev1
		<< "\nrev2: " << rev2
		<<  std::endl;

	comp_n_fill(rev1, rev2);

	std::cout
		<< "\nrev1: " << rev1
		<< "\nrev2: " << rev2
		<<  std::endl;

	return ("123");
}

bigint	bigint::operator+(const bigint& other) const {

	bigint	result;

	result._num = addition(this->getNum(), other.getNum());
	return (result);
}
