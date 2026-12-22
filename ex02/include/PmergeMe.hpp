/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:40:18 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/22 22:31:08 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# include <deque>
# include <vector>
# include <cstdlib>
# include <climits>
# include <stdexcept>

class PmergeMe
{
	public:
		PmergeMe(void);
		PmergeMe(const PmergeMe &other);
		PmergeMe	&operator=(const PmergeMe &other);
		~PmergeMe(void);
		void	parse(char *argv[]);
		void	sortVector(size_t size);
		

	private:
		std::deque<int>		_deque;
		std::vector<int>	_vector;
		int					_comparisons;
};

#endif