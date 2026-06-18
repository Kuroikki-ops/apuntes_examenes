/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 13:20:50 by diespino          #+#    #+#             */
/*   Updated: 2026/06/18 15:51:20 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>

#include "test.hpp"

Test::Test(void) {_num = "0";}

Test::Test(unsigned long long nbr) {

	std::stringstream	tmp;

	tmp << nbr;
	_num = tmp.str();
}

Test::~Test(void) {}

std::string	Test::getNum(void) const {return (_num);}

std::string	reverse(std::string str)
{
	std::string	revStr;

	for (size_t i = str.length(); i > 0; i--)
		revStr.push_back(str[i - 1]);
	return (revStr);
}

std::string	addition(const Test& obj1, const Test& obj2)
{
	std::string	str1 = reverse(obj1.getNum());
	std::string	str2 = reverse(obj2.getNum());
	std::string	result;

	size_t	len1 = str1.length();
	size_t	len2 = str2.length();

	int	diff;

	if (len1 > len2)
	{
		diff = len1 - len2;
		while (diff > 0)
		{
			str2.push_back('0');
			diff--;
		}
	}
	if (len2 > len1)
	{
		diff = len2 - len1;
		while (diff > 0)
		{
			str1.push_back('0');
			diff--;
		}
	}

	std::cout << "\nSTR1: " << str1 << "\n"; 
	std::cout << "STR2: " << str2 << "\n"; 

	int	n_tmp1;
	int	n_tmp2;
	int	carry = 0;
	int	res;
	
	len1 = str1.length();
	for (size_t i = 0; i < len1; i++)
	{
		n_tmp1 = str1[i] - '0';
		n_tmp2 = str2[i] - '0';
		res = n_tmp1 + n_tmp2 + carry;

		std::cout << "Res: " << res << "\n"; 
		
		if (res > 9)
		{
			carry = res / 10;
			
			std::cout << "Carry: " << carry << "\n"; 
			
			result.push_back((res % 10) + '0');
		}
		else
			result.push_back(res + '0');
	
		std::cout << "Resultado For: " << result << "\n"; 
	}
	
	if (carry != 0)
		result.push_back(carry + '0');

	std::cout << "Resultado Final: " << result << "\n"; 

	return (reverse(result));
}

Test	Test::operator+(const Test& other) const {
	
	Test		tmp;
	std::string	result;

	result = addition(*this, other);
	tmp._num = result;

	return (tmp);
}

std::ostream&	operator<<(std::ostream& output, const Test& num) {

	output << num.getNum();
	return (output);
}
