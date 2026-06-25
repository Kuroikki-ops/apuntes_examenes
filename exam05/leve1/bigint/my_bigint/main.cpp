/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 13:48:45 by diespino          #+#    #+#             */
/*   Updated: 2026/06/25 14:51:11 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "bigint.hpp"

int	main(void)
{
	Bigint	a(1);
	Bigint	b(2);
/*	Bigint	c(b);
	Bigint	d = b;

	std::cout
		<< "\nA = " << a
		<< "\nB = " << b
		<< "\nC = " << c
		<< "\nD = " << d
		<< std::endl;
*/		
	std::cout
		<< "\nA + B = " << a + b
		<< std::endl;
	return (0);
}
