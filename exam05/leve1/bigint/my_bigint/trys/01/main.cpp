/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 12:17:31 by diespino          #+#    #+#             */
/*   Updated: 2026/07/01 15:57:49 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#include "bigint.hpp"

int	main(void) {

/*	bigint	a(12);
	bigint	b(3);

	std::cout 
		<< "\nA(" << a << ") + B("<< b << ") = " << (a + b)
		<< "\nA(" << a << ") + 3 = " << (a + 3)
		<< "\n\nA(" << a << ") += B("<< b << ")" << (a += b)
		<< "\nA(" << a << ")"
		<< "\nA(" << a << ") += 3 = " << (a += b)
		<< "\nA(" << a << ")\n"
		<< std::endl;

	std::cout
		<< "\nA(" << a << ")"
		<< "\n++A(" << ++a << ")"
		<< "\nA(" << a << ")"
		<< "\nA++(" << a++ << ")"
		<< "\nA(" << a << ")\n"
		<< std::endl;

	std::cout
		<< "A(" << ++a << ") << 2 = " << (a << 2)
		<< "\nA(" << a << ")"
		<< "\nA(" << a << ") <<= 2 = " << (a <<= 2)
		<< "\nA(" << a << ")"
		<< "\nA(" << a << ") >> 2 = " << (a >> 2)
		<< "\nA(" << a << ")"
		<< "\nA(" << a << ") >>= 2 = " << (a >>= 2)
		<< "\nA(" << a << ")"
		<< std::endl;

	std::cout
		<< "\nA(" << a << ") | B(" << b << ")"
		<< "\nA(" << a << ") << B(" << b << ") = " << (a << b)
		<< "\nA(" << a << ") | B(" << b << ")"
		<< "\nA(" << a << ") >> B(" << b << ") = " << (a >> b)
		<< "\nA(" << a << ") | B(" << b << ")"
		<< "\nA(" << a << ") <<= B(" << b << ") = " << (a <<= b)
		<< "\nA(" << a << ") | B(" << b << ")"
		<< "\nA(" << a << ") >>= B(" << b << ") = " << (a >>= b)
		<< "\nA(" << a << ") | B(" << b << ")"
		<< std::endl;

	std::cout
		<< "\nTRUE [1] | FALSE [0]"
		<< "\nA(" << a << ")" << "  < B(" << b << "): " << (a < b)
		<< "\nA(" << a << ")" << "  > B(" << b << "): " << (a > b)
		<< "\nA(" << a << ")" << " <= B(" << b << "): " << (a < b)
		<< "\nA(" << a << ")" << " >= B(" << b << "): " << (a > b)
		<< "\nA(" << a << ")" << " == B(" << b << "): " << (a < b)
		<< "\nA(" << a << ")" << " != B(" << b << "): " << (a > b)
		<< std::endl;

	return (0);*/
    const bigint a(42);
    bigint b(21), c, d(1337), e(d);

    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "d = " << d << std::endl;
    std::cout << "e = " << e << std::endl;

    std::cout << "a + b = " << a + b << std::endl;
    std::cout << "(c += a) = " << (c += a) << std::endl;

    std::cout << "b = " << b << std::endl;
    std::cout << "++b = " << ++b << std::endl;
    std::cout << "b++ = " << b++ << std::endl;

    std::cout << "(b << 10) + 42 = " << ((b << 10) + 42) << std::endl;
    std::cout << "(d <<= 4) = " << (d <<= 4) << std::endl;
    std::cout << "(d >>= 2) = " << (d >>= (const bigint)2) << std::endl;

    std::cout << "a =" << a << std::endl;
    std::cout << "d =" << d << std::endl;

    std::cout << "(d < a) = " << (d < a) << std::endl;
    std::cout << "(d <= a) = " << (d <= a) << std::endl;
    std::cout << "(d > a) = " << (d > a) << std::endl;
    std::cout << "(d >= a) = " << (d >= a) << std::endl;
    std::cout << "(d == a) = " << (d == a) << std::endl;
    std::cout << "(d != a) = " << (d != a) << std::endl;
}
