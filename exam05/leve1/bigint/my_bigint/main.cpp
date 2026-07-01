/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 12:17:31 by diespino          #+#    #+#             */
/*   Updated: 2026/06/30 17:28:22 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#include "bigint.hpp"

int	main(void) {

	bigint	a(12);
	bigint	b(3);

	std::cout 
		<< "\nA(" << a << ")  + B("<< b << ") = " << a + b
		<< "\nA(" << a << ")  += B("<< b << ") = " << (a += b)
		<< "\nA(" << a << ")"
		<< std::endl;
	std::cout
		<< "\nA = " << a
		<< "\nA++ = " << a++
		<< "\nA = " << a
		<< "\n++A = " << ++a
		<< "\nA = " << a
		<< std::endl;

	return (0);
}
