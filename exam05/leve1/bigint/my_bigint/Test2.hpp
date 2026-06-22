/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Test2.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 13:03:56 by diespino          #+#    #+#             */
/*   Updated: 2026/06/22 15:01:32 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEST_HPP
# define TEST_HPP

#include <string>

class	Test {

	private:
		std::string	_num;
	public:
		Test(void);
		Test(unsigned int nbr);
		~Test(void);

		std::string	getNum(void) const;

//		Operaciones
		Test		operator+(const Test& other) const;
		Test&		operator+=(const Test& other);

//		Incremento//Decremento
		Test		operator++(int);
		Test&		operator++(void);

//		Comparacion
		bool		operator<(const Test& other) const;
		bool		operator<=(const Test& other) const;
		bool		operator>(const Test& other) const;
		bool		operator>=(const Test& other) const;
		bool		operator==(const Test& other) const;
		bool		operator!=(const Test& other) const;

//		Desplazamiento 10^n (multiplicacion)
/*		Test		operator<<(const Test& other) const;
		Test&		operator<<=(const Test& other) const;

//		Desplazmiento 10^n (division)
		Test		operator>>(const Test& other) const;
		Test&		operator>>=(const Test& other) const;*/
};

std::ostream& operator<<(std::ostream& output, const Test& num);

#endif
