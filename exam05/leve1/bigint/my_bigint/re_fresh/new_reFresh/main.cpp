/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 13:48:45 by diespino          #+#    #+#             */
/*   Updated: 2026/10/21 13:17:14 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "bigint.hpp"

int	main(void)
{
	bigint	a(12);
	bigint	b(2);


	std::cout
		<< "\nA(" << a << ") | B(" << b << ")\n"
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

	std::cout
		<< "\nA(" << a << ") >> 2 = " << (a >> 2)
		<< "\nA(" << a << ") >> 4 = " << (a >> 4)
		<< "\nA(" << a << ") >> 6 = " << (a >> 6)
		<< "\nA(" << a << ") >> 8 = " << (a >> 8)
		<< "\nA(" << a << ") >> B(" << b << ") = " << (a >> b)
		<< "\nA(" << a << ") >>= 2 = " << (a >>= 2)
		<< "\nA(" << a << ") >>= B(" << b << ") = " << (a >>= b)
		<< "\nA(" << a << ")" 
		<< std::endl;

	std::cout
		<< "\nTrue[1] | False[0]\n"
		<< "\nA(" << a << ") <  B(" << b << ") = " << (a < b)
		<< "\nA(" << a << ") >  B(" << b << ") = " << (a > b)
		<< "\nA(" << a << ") <= B(" << b << ") = " << (a <= b)
		<< "\nA(" << a << ") >= B(" << b << ") = " << (a >= b)
		<< "\nA(" << a << ") == B(" << b << ") = " << (a ==b)
		<< "\nA(" << a << ") != B(" << b << ") = " << (a != b)
		<< std::endl;
	
	bigint	c;

	std::cout 
		<< "\nC(" << c << ")"
		<< "\nC(" << c << ") <<= 1 = " << (c <<= 1)
		<< std::endl;

	for (int i = 0; i < 200; i++)
	{
		c <<= 1;
		c += 9;
	}
	std::cout << "C(" << c << ")" << std::endl;

	bigint d(999999999u);
	
	std::cout 
		<< "\nD(" << d << ")" 
		<< "\nD++"<< std::endl;
	d++;
	
	std::cout << "D(" << d << ")" << std::endl;
/*	
	const bigint a(42);
	bigint b(21), c, d(1337), e(d);

	std::cout << "a = " << a << std::endl;// 42
	std::cout << "b = " << b << std::endl;// 21
	std::cout << "c = " << c << std::endl;// 0
	std::cout << "d = " << d << std::endl;// 1337
	std::cout << "e = " << e << std::endl;// 1337

	std::cout << "a + b = " << a + b << std::endl;// 63
	std::cout << "a + c = " << a + c << std::endl;// 42
	std::cout << "(c += a) = " << (c += a) << std::endl;// 42

	std::cout << "b = " << b << std::endl;// 21
	std::cout << "++b = " << ++b << std::endl;// 22
	std::cout << "b++ = " << b++ << std::endl;// 22

//	b = 23, b << 10 -> 23000000000 + 42 = 23000000042
	std::cout << "(b << 10) + 42 = " << ((b << 10) + 42) << std::endl;
	std::cout << "(d <<= 4) = " << (d <<= 4) << ", d: " << d << std::endl;
	std::cout << "(d >>= 2) = " << (d >>= (const bigint)2) << ", d: " << d << std::endl;

	std::cout << "a = " << a << std::endl; // a = 42
	std::cout << "d = " << d << std::endl; // d = 5348

	std::cout << "(d < a) = " << (d < a) << std::endl; // (d < a) = 0
	std::cout << "(d > a) = " << (d > a) << std::endl; // (d > a) = 1
	std::cout << "(d == d) = " << (d == d) << std::endl; // (d == d) = 1
	std::cout << "(d != a) = " << (d != a) << std::endl; // (d != a) = 1
	std::cout << "(d <= a) = " << (d <= a) << std::endl; // (d <= a) = 0
	std::cout << "(d >= a) = " << (d >= a) << std::endl; // (d >= a) = 1

	// extra
	bigint x(12345678); bigint y(5);
	std::cout << "(x << y) = " << (x << y) << ", x: " << x << ", y: " << y << std::endl;
	std::cout << "(x >>= y) = " << (x >>= y) << ", x: " << x << ", y: " << y << std::endl;
	std::cout << "(x >= y) = " << (x >= y) << ", x: " << x << ", y: " << y << std::endl;

	std::cout << "x= " << (x <<= 5) << ", y= " << (y <<= 12) << std::endl;
	std::cout << "(x >= y) = " << (x >= y) << ", x: " << x << ", y: " << y << std::endl;
*/
	return (0);
}
