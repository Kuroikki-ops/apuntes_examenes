/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 15:36:09 by diespino          #+#    #+#             */
/*   Updated: 2026/07/01 15:42:18 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <iostream>
# include <string>

class	bigint {

	private:
		std::string	_num;
	public:
		bigint(void);
		bigint(unsigned int nbr);
		bigint(const bigint& other);
		bigint& operator=(const bigint& other);
		~bigint(void);

		std::string	getNum(void) const;


		bigint		operator+(const bigint& other);
		bigint		operator+(unsigned int nbr);

		bigint&		operator+=(const bigint& other);
		bigint&		operator+=(unsigned int nbr);

		bigint		operator++(int);
		bigint&		operator++(void);

		bigint		operator<<(unsigned int nbr) const;
		bigint		operator<<(const bigint& other) const;

		bigint&		operator<<=(unsigned int nbr);
		bigint&		operator<<=(const bigint& other);

		bigint		operator>>(unsigned int nbr) const;
		bigint		operator>>(const bigint& other) const;

		bigint&		operator>>=(unsigned int nbr);
		bigint&		operator>>=(const bigint& other);

		bool		operator<(const bigint& other) const;
		bool		operator>(const bigint& other) const;

		bool		operator<=(const bigint& other) const;
		bool		operator>=(const bigint& other) const;

		bool		operator==(const bigint& other) const;
		bool		operator!=(const bigint& other) const;
};

std::ostream&	operator<<(std::ostream& output, const bigint& bigint);

#endif
