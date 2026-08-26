/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 13:36:33 by diespino          #+#    #+#             */
/*   Updated: 2026/08/26 17:42:11 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <string>
# include <iostream>

class	Bigint {

	private:
		std::string	_num;
	public:
		Bigint(void);
		Bigint(unsigned int num);
		Bigint(const Bigint& other);
		Bigint& operator=(const Bigint& other);
		~Bigint(void);

		std::string	getNum(void) const;

		Bigint	operator+(const Bigint& other) const;
		Bigint&	operator+=(const Bigint& other);
		
		Bigint&	operator++(void);
		Bigint	operator++(int);

		Bigint	operator<<(unsigned int n) const;
		Bigint	operator<<(const Bigint& other) const;
		Bigint	operator>>(unsigned int n) const;
		Bigint	operator>>(const Bigint& other) const;

		Bigint&	operator<<=(unsigned int n);
		Bigint&	operator<<=(const Bigint& other);
		Bigint&	operator>>=(unsigned int n);
		Bigint&	operator>>=(const Bigint& other);

		bool	operator<(const Bigint& other) const;
		bool	operator>(const Bigint& other) const;

		bool	operator<=(const Bigint& other) const;
		bool	operator>=(const Bigint& other) const;

		bool	operator==(const Bigint& other) const;
		bool	operator!=(const Bigint& other) const;
};

std::ostream&	operator<<(std::ostream& output, const Bigint& num);

#endif
