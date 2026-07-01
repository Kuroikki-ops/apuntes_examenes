/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 11:54:05 by diespino          #+#    #+#             */
/*   Updated: 2026/07/01 15:31:48 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <string>
# include <iostream>

class bigint {

	private:
		std::string	_num;
	public:
		bigint(void);
		bigint(unsigned int nbr);
		bigint(const bigint& other);
		bigint& operator=(const bigint& other);
		~bigint(void);

		std::string	getNum(void) const;

		bigint		operator+(const bigint& other) const;
		bigint&		operator+=(const bigint& other);
		
		bigint&		operator++(void);
		bigint		operator++(int);
};

std::ostream&	operator<<(std::ostream& output, const bigint& bigint);

#endif
