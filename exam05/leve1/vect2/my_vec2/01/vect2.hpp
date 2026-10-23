/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vect2.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:55:09 by diespino          #+#    #+#             */
/*   Updated: 2026/10/22 15:28:02 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VECT2_HPP
# define VECT2_HPP

# include <iostream>

class vect2 {

	private:
		int	_x;
		int	_y;
	public:
		vect2(void);
		vect2(int x, int y);
		vect2(const vect2& other);
		vect2&	operator=(const vect2& other);
		~vect2(void);

		int	getX(void) const;
		int	getY(void) const;

		int&		operator[](int indx);
		const int&	operator[](int indx) const;

		const vect2	operator+(const vect2& other) const;
		const vect2	operator-(const vect2& other) const;

		vect2&	operator+=(const vect2& other);
		vect2&	operator-=(const vect2& other);

		vect2&	operator++(void);
		vect2	operator++(int);

		vect2&	operator--(void);
		vect2	operator--(int);
};

std::ostream&	operator<<(std::ostream& output, const vect2& v);
//const vect2&	operator*(int num, const vect2& v) const;

#endif
