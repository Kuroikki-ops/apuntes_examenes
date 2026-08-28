/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 16:34:27 by diespino          #+#    #+#             */
/*   Updated: 2026/07/13 19:54:48 by diespino         ###   ########.fr       */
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
		bigint(unsigned int num);
		bigint(const bigint& other);
		bigint& operator=(const bigint &other);
		~bigint(void);

		std::string	getNum(void) const;

		bigint		operator+(unsigned int num) const;
		bigint		operator+(const bigint& other) const;

		bigint&		operator+=(unsigned int num);
		bigint&		operator+=(const bigint& other);

		bigint		operator++(int);
		bigint&		operator++(void);

		bool		operator<(const bigint& other) const;
		bool		operator<(unsigned int num) const;

		bigint		operator<<(unsigned int num) const;
		bigint		operator<<(const bigint& other) const;

		bigint&		operator<<=(unsigned int num);
		bigint&		operator<<=(const bigint& other);
};

std::ostream& operator<<(std::ostream& output, const bigint& bigint);

#endif
