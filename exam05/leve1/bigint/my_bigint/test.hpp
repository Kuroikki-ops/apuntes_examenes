/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 13:03:56 by diespino          #+#    #+#             */
/*   Updated: 2026/06/18 14:15:43 by diespino         ###   ########.fr       */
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
		Test(unsigned long long nbr);
		~Test(void);

		std::string	getNum(void) const;

		Test		operator+(const Test& other) const;
};

std::ostream& operator<<(std::ostream& output, const Test& num);

#endif
