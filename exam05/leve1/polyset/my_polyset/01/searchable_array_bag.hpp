/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   searchable_array_bag.hpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:33:25 by diespino          #+#    #+#             */
/*   Updated: 2026/10/15 19:13:09 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SEARCHABLE_ARRAY_BAG_HPP
# define SEARCHABLE_ARRAY_BAG_HPP

# include "array_bag.hpp"
# include "searchable_bag.hpp"

class searchable_array_bag : public array_bag, public searchable_bag {

	public:
		searchable_array_bag(void);
		searchable_array_bag(const searchable_array_bag& other);
		searchable_array_bag&	operator=(const searchable_array_bag& other);
		~searchable_array_bag(void);

		virtual bool	has(int value) const;
};

#endif
