/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 18:50:36 by diespino          #+#    #+#             */
/*   Updated: 2026/08/26 18:01:26 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <string>
# include <iostream>
# include <sstream>

class bigint {

	private:
		std::string	_num;

	public:
		bigint(void);
		bigint(unsigned int num);
		bigint(const bigint& other);
		bigint& operator=(const bigint& other);
		~bigint(void);

		std::string	getNum(void) const;

		bigint	operator+(const bigint& other) const;
		bigint	operator+(unsigned int num) const;

		bigint& operator+=(const bigint& other);
		bigint& operator+=(unsigned int num);

		bigint&	operator++(void);
		bigint	operator++(int);

		bigint	operator<<(const bigint& other) const;
		bigint	operator<<(unsigned int num) const;

		bigint&	operator<<=(const bigint& other);
		bigint&	operator<<=(unsigned int num);

		bigint	operator>>(const bigint& other) const;
		bigint	operator>>(unsigned int num) const;

		bigint&	operator>>=(const bigint& other);
		bigint&	operator>>=(unsigned int num);

		bool	operator<(const bigint& other) const;
		bool	operator>(const bigint& other) const;

		bool	operator<=(const bigint& other) const;
		bool	operator>=(const bigint& other) const;

		bool	operator==(const bigint& other) const;
		bool	operator!=(const bigint& other) const;
};

std::ostream&	operator<<(std::ostream& output, const bigint& num);

#endif 
