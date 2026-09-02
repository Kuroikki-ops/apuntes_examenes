/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:34:17 by diespino          #+#    #+#             */
/*   Updated: 2026/09/02 18:54:06 by diespino         ###   ########.fr       */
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

bigint&	bigint::operator=(const bigint& other) {

	if (this != &other)
		_num = other._num;
	return (*this);
}

bigint::~bigint(void) {}

std::string	bigint::getNum(void) const {return (_num);}

std::ostream&	operator<<(std::ostream& output, const bigint& bigint) {

	output << bigint.getNum();
	return (output);

}

/*============================================================================*/

unsigned int	toUint(std::string str) {

	std::stringstream	ss(str);
	unsigned int		num;

	ss >> num;
	return (num);
}

bigint	bigint::operator<<(const bigint& other) const {

	return (*this << toUint(other.getNum()));
}

bigint	bigint::operator<<(unsigned int num) const {

	bigint	result(*this);

	for(unsigned int i = 0; i < num; i++)
		result._num.push_back('0');
	return (result);
}

bigint&	bigint::operator<<=(const bigint& other) {

	return (*this = *this << other);
}

bigint&	bigint::operator<<=(unsigned int num) {

	return (*this = *this << num);
}

bigint	bigint::operator>>(const bigint& other) const {

	return (*this >> toUint(other.getNum()));
}

bigint	bigint::operator>>(unsigned int num) const {

	bigint		result(*this);
	unsigned int	len = result._num.length();

	if (num >= len)
		result._num = "0";
	else
		result._num.erase(len - num, num);
	return (result);
}

bigint&	bigint::operator>>=(const bigint& other) {

	return (*this = *this >> other);
}

bigint&	bigint::operator>>=(unsigned int num) {

	return (*this = *this >> num);
}
