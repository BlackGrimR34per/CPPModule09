/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 19:12:53 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/22 22:29:03 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PmergeMe.hpp"

PmergeMe::PmergeMe(void):
	_comparisons(0)
{

}

PmergeMe::PmergeMe(const PmergeMe &other):
	_deque(other._deque), _vector(other._vector), _comparisons(0)
{

}

PmergeMe	&PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		_deque = other._deque;
		_vector = other._vector;
		_comparisons = 0;
	}
	return (*this);
}

PmergeMe::~PmergeMe(void)
{
	
}

void	PmergeMe::parse(char *argv[])
{
	for (int index =1; argv[index]; index++)
	{
		char	*end = NULL;
		long	val = std::strtol(argv[index], &end, 10);
		if (end == argv[index] || *end != '\0' || val < 0 || val > INT_MAX)
			throw std::invalid_argument("Error");
		_vector.push_back(static_cast<int>(val));
		_deque.push_back(static_cast<int>(val));
	}
}

void PmergeMe::sortVector(size_t size)
{
	size_t count = _vector.size() / size;   // number of full elements
	if (count < 2)
		return;

	for (size_t i = 0; i + 1 < count; i += 2)
	{
		std::vector<int>::iterator first  = _vector.begin() + i * size;
		std::vector<int>::iterator second = first + size;
		++_comparisons;
		if (*(first + size - 1) > *(second + size - 1))   // compare last numbers
			std::swap_ranges(first, second, second);
	}

	// printLevel(size);          // temporary, for checking
	sortVector(size * 2);

	// phase 2 for this level goes here, later
}
