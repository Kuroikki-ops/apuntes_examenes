/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:15:35 by diespino          #+#    #+#             */
/*   Updated: 2026/09/02 17:37:20 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SET_HPP
# define SET_HPP

# include "searchable_bag.hpp"

class set {

	private:
		searchable_bag	*bag;
	public:
		set(searchable_bag  *bag);
		set(const set& other);
		set& operator=(const set& other);
		~set(void);

		void	insert(int value);
		void	insert(int* arr, int size);
		bool	has(int value) const;
		void	print(void) const;
		void	clear(void);
};

#endif
