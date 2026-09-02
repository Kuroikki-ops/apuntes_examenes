/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:34:17 by diespino          #+#    #+#             */
/*   Updated: 2026/09/02 18:53:26 by diespino         ###   ########.fr       */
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

bool	bigint::operator==(const bigint& other) const {return (this->_num == other._num);}

bool	bigint::operator!=(const bigint& other) const {return (this->_num != other._num);}

bool	bigint::operator<(const bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() < other._num.length());
	return (this->_num < other._num);

}

bool	bigint::operator<=(const bigint& other) const {

	if (*this == other || *this < other)
		return (true);
	return (false);
}

bool	bigint::operator>(const bigint& other) const {

	if (this->_num.length() != other._num.length())
		return (this->_num.length() > other._num.length());
	return (this->_num > other._num);
}

bool	bigint::operator>=(const bigint& other) const {

	if (*this == other || *this > other)
		return (true);
	return (false);
}
