/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:58:27 by diespino          #+#    #+#             */
/*   Updated: 2026/10/15 19:06:48 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SET_HPP
# define SET_HPP

# include "searchable_bag.hpp"

class set {

	private:
		searchable_bag&	bag;
		set(const set& other);
		set& operator=(const set& other);
	public:
		set(searchable_bag& s_bag);
		~set(void);

		void	insert(int value);
		void	insert(int *data, int size);
		void	print(void) const;
		void	clear(void);

		bool	has(int value) const;

		const searchable_bag&	get_bag() const;
};

#endif
