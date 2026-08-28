/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 17:23:31 by diespino          #+#    #+#             */
/*   Updated: 2026/07/13 19:54:45 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#include "bigint.hpp"

int	main(void) {

	bigint	a(12);
	bigint	b(3);

	std::cout
		<< "\nA: " << a << " | B: " << b
		<< "\n(A + B) = " << (a + b)
		<< "\n\nA: " << a
		<< "\n(A + 2) = " << (a + 2)
		<< std::endl;

	std::cout
		<< "\nA: " << a << " | B: " << b
		<< "\n(A += B) = " << (a += b)
		<< "\n\nA: " << a
		<< "\n(A += 2) = " << (a += 2)
		<< std::endl;

	std::cout
		<< "\n A : " << a
		<< "\nA++: " << a++
		<< "\n A : " << a
		<< "\n++A: " << ++a
		<< "\n A : " << a
		<< std::endl;

	std::cout
		<< "\nTRUE[1] | FALSE[0]"
		<< "\nA: " << a << " | B: " << b
		<< "\n(A < B): " << (a < b)
		<< std::endl;

	std::cout
		<< "\nTRUE[1] | FALSE[0]"
		<< "\nA: " << a
		<< "\n(A < 2): " << (a < 2)
		<< std::endl;

	std::cout
		<< "\nA: " << a << " | B: " << b
		<< "\n(A << B) = " << (a << b)
		<< "\n\nA: " << a
		<< "\n(A << 2) = " << (a << 2)
		<< std::endl;

	return (0);
}
