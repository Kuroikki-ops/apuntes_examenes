/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vect2.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 14:45:14 by diespino          #+#    #+#             */
/*   Updated: 2026/10/21 13:24:35 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "vect2.hpp"

vect2::vect2(void) : _x(0), _y(0) {}

vect2::vect2(int x, int y) : _x(x), _y(y) {}

vect2::vect2(const vect2& other) {*this = other;}

vect2&	vect2::operator=(const vect2& other) {

	if (this != &other)
	{
		_x = other._x;
		_y = other._y;
	}
	return (*this);
}

vect2::~vect2(void) {}

int	vect2::getX(void) const {return (_x);}
int	vect2::getY(void) const {return (_y);}

int&	vect2::operator[](int indx) {

	if (indx == 0)
		return (_x);
	return (_y);
}

const int&	vect2::operator[](int indx) const {

	if (indx == 0)
		return (_x);
	return (_y);
}

std::ostream& operator<<(std::ostream& output, const vect2& v) {

	output
		<< "{" << v.getX() 
		<< ", " << v.getY()
		<< "}";
	return (output);
}

/* ************************************************************************** */

vect2	vect2::operator+(const vect2& other) const {

	vect2	result(*this);

	result._x += other._x;
	result._y += other._y;
	return (result);
}

vect2	vect2::operator+(int num) const {

	vect2	result(*this);

	result._x += num;
	result._y += num;
	return (result);
}

vect2	vect2::operator-(const vect2& other) const {

	vect2	result(*this);

	result._x -= other._x;
	result._y -= other._y;
	return (result);
}

vect2	vect2::operator-(int num) const {

	vect2	result(*this);

	result._x -= num;
	result._y -= num;
	return (result);
}

vect2&	vect2::operator+=(const vect2& other) {

	*this = *this + other;
	return (*this);
}

vect2&	vect2::operator-=(const vect2& other) {

	*this = *this - other;
	return (*this);
}

vect2&	vect2::operator++(void) {

	*this = *this + 1;
	return (*this);
}

vect2	vect2::operator++(int) {

	vect2	tmp(*this);

	*this = *this + 1;
	return (tmp);
}

vect2&	vect2::operator--(void) {

	*this = *this - 1;
	return (*this);
}

vect2	vect2::operator--(int) {

	vect2	tmp(*this);

	*this = *this - 1;
	return (tmp);
}

vect2	vect2::operator-(void) const {

	vect2	result;

	result._x = -this->_x;
	result._y = -this->_y;
	return (result);
}

vect2	vect2::operator*(int num) const {

	vect2	result;

	result._x = this->getX() * num;
	result._y = this->getY() * num;
	return (result);
}

vect2	operator*(int num, const vect2& other) {

	return (other * num);
}


vect2&	vect2::operator*=(int num) {

	*this = *this * num;
	return (*this);
}

bool	vect2::operator==(const vect2& other) const {

	return (this->_x == other._x && this->_y == other._y);
}

bool	vect2::operator!=(const vect2& other) const {

	return (this->_x != other._x || this->_y != other._y);
}
