/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 19:58:48 by diespino          #+#    #+#             */
/*   Updated: 2026/08/28 16:35:45 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <iostream>
# include <sstream> // ??
# include <string>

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

		bigint&	operator+=(const bigint& other);
		bigint&	operator+=(unsigned int num);

		bigint	operator<<(const bigint& other) const;
		bigint	operator<<(unsigned int num) const;

		bigint&	operator<<=(const bigint& other);
		bigint&	operator<<=(unsigned int num);

		bigint	operator>>(const bigint& other) const;
		bigint	operator>>(unsigned int num) const;

		bigint&	operator>>=(const bigint& other);
		bigint&	operator>>=(unsigned int num);
};

std::ostream&	operator<<(std::ostream& output, const bigint& bigint);

#endif
