/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 19:58:48 by diespino          #+#    #+#             */
/*   Updated: 2026/09/02 18:54:58 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
# define BIGINT_HPP

# include <iostream>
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

		bool	operator==(const bigint& other) const;
		bool	operator!=(const bigint& other) const;

		bool	operator<(const bigint& other) const;
		bool	operator<=(const bigint& other) const;

		bool	operator>(const bigint& other) const;
		bool	operator>=(const bigint& other) const;
};

std::ostream&	operator<<(std::ostream& output, const bigint& bigint);

#endif
