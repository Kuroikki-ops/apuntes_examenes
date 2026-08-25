/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 13:48:45 by diespino          #+#    #+#             */
/*   Updated: 2026/08/25 20:44:40 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "bigint.hpp"

int	main(void)
{
	bigint	a(12);
	bigint	b(2);

	std::cout
		<< "\nA(" << a << ") + B(" << b << ") = " << (a + b)
		<< "\nA(" << a << ") + 21 = " << (a + 21)
		<< "\nA(" << a << ") += B(" << b << ") = " << (a += b)
		<< "\nA(" << a << ") += 21 = " << (a += 21)
		<< "\nA(" << a << ") " << "B(" << b << ")"
		<< std::endl;
	
	std::cout
		<< "\nA(" << a << ")" 
		<< "\nA++(" << a++ << ")"
		<< "\nA(" << a << ")"
		<< "\n++A(" << ++a << ")"
		<< std::endl;

	std::cout
		<< "\nA(" << a << ") << 2 = " << (a << 2)
		<< "\nA(" << a << ") << B(" << b << ") = " << (a << b)
		<< "\nA(" << a << ") <<= 2 = " << (a <<= 2)
		<< "\nA(" << a << ") <<= B(" << b << ") = " << (a <<= b)
		<< "\nA(" << a << ")" 
		<< std::endl;

/*	std::cout
		<< "\nA(" << a << ") >> 2 = " << (a >> 2)
		<< "\nA(" << a << ") >> B(" << b << ") = " << (a >> 2)
		<< "\nA(" << a << ")" 
		<< "\nA(" << a << ") >>= 2 = " << (a >>= 2)
		<< "\nA(" << a << ")" 
		<< std::endl;

	std::cout
		<< "\nA(" << a << ") <  B(" << b << ") | True[1] False[0]: " << (a < b)
		<< "\nA(" << a << ") >  B(" << b << ") | True[1] False[0]: " << (a > b)
		<< "\n\nA(" << a << ") <= B(" << b << ") | True[1] False[0]: " << (a <= b)
		<< "\nA(" << a << ") >= B(" << b << ") | True[1] False[0]: " << (a >= b)
		<< "\n\nA(" << a << ") == B(" << b << ") | True[1] False[0]: " << (a ==b)
		<< "\nA(" << a << ") != B(" << b << ") | True[1] False[0]: " << (a != b)
		<< std::endl;
*/	
/*	const Bigint a(42);
	Bigint b(21), c, d(1337), e(d);

	// base test
	std::cout << "a = " << a << std::endl;
	std::cout << "b = " << b << std::endl;
	std::cout << "c = " << c << std::endl;
	std::cout << "d = " << d << std::endl;
	std::cout << "e = " << e << std::endl;

	std::cout << "a + b = " << a + b << std::endl;
	std::cout << "a + c = " << a + c << std::endl;
	std::cout << "(c += a) = " << (c += a) << std::endl;

	std::cout << "b = " << b << std::endl;
	std::cout << "++b = " << ++b << std::endl;
	std::cout << "b++ = " << b++ << std::endl;

	// b = 23, b << 10 -> 23000000000 + 42 = 23000000042
	std::cout << "(b << 10) + 42 = " << ((b << 10) + 42) << std::endl;
	std::cout << "(d <<= 4) = " << (d <<= 4) << ", d: " << d << std::endl;
	std::cout << "(d >>= 2) = " << (d >>= (const Bigint)2) << ", d: " << d << std::endl;

	std::cout << "a = " << a << std::endl; // a = 42
	std::cout << "d = " << d << std::endl; // d = 5348

	std::cout << "(d < a) = " << (d < a) << std::endl; // (d < a) = 0
	std::cout << "(d > a) = " << (d > a) << std::endl; // (d > a) = 1
	std::cout << "(d == d) = " << (d == d) << std::endl; // (d == d) = 1
	std::cout << "(d != a) = " << (d != a) << std::endl; // (d != a) = 1
	std::cout << "(d <= a) = " << (d <= a) << std::endl; // (d <= a) = 0
	std::cout << "(d >= a) = " << (d >= a) << std::endl; // (d >= a) = 1

	// extra
	Bigint x(12345678); Bigint y(5);
	std::cout << "(x << y) = " << (x << y) << ", x: " << x << ", y: " << y << std::endl;
	std::cout << "(x >>= y) = " << (x >>= y) << ", x: " << x << ", y: " << y << std::endl;
	std::cout << "(x >= y) = " << (x >= y) << ", x: " << x << ", y: " << y << std::endl;

	std::cout << "x= " << (x <<= 5) << ", y= " << (y <<= 12) << std::endl;
	std::cout << "(x >= y) = " << (x >= y) << ", x: " << x << ", y: " << y << std::endl;

	return (0);*/
}
