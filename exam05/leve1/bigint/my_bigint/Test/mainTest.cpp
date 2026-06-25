/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mainTest.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 13:32:31 by diespino          #+#    #+#             */
/*   Updated: 2026/06/25 13:33:04 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Test2.hpp"

int	main(void)
{
	Test	a(20);
	Test	b(30);

	std::cout 
		<< "\n===={ Operaciones }===="
		<< "\nA = " << a << " | B = " << b
		<< "\nA + B = " << a + b
		<< "\nA += B = " << (a += b)
		<< std::endl;

	std::cout
		<< "\n===={ Incrementos }===="
		<< "\nA = " << a
		<< "\nA++ = " << a++
		<< "\nA = " << a
		<< "\n++A = " << ++a
		<< "\nA = " << a
		<< std::endl;

	std::cout
		<< "\n==={ Comparaciones }==="
		<< "\nA = " << a << " | B = " << b
		<< "\n(A < B): TRUE[1] | FALSE[0]: " << (a < b)
		<< "\n(A <= B): TRUE[1] | FALSE[0]: " << (a <= b)
		<< "\n(A > B): TRUE[1] | FALSE[0]: " << (a > b)
		<< "\n(A >= B): TRUE[1] | FALSE[0]: " << (a >= b)
		<< "\n(A == B): TRUE[1] | FALSE[0]: " << (a == b)
		<< "\n(A != B): TRUE[1] | FALSE[0]: " << (a != b)
		<< std::endl;
	
	std::cout
		<< "\n===={ Shift 10^n }===="
		<< "\nA = " << a
		<< "\n(A << 2) = " << (a << 2)
		<< "\nA = " << a
		<< "\n(A <<= 2) = " << (a <<= 2)
		<< "\nA = " << a
		<< "\n(A >> 2) = " << (a >> 2)
		<< "\nA = " << a
		<< "\n(A >>= 2) = " << (a >>= 2)
		<< "\nA = " << a
		<< std::endl;

	return (0);
}
