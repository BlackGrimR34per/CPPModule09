/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 20:22:22 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/22 22:30:33 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PmergeMe.hpp"

# include <iostream>

void	printError(std::string message)
{
	std::cerr << message << std::endl;
	std::exit(EXIT_FAILURE);
}



int	main(int argc, char *argv[])
{
	PmergeMe	pmergeme;
	if (argc < 2)
		return (EXIT_FAILURE);
	try
	{
		pmergeme.parse(argv);
		pmergeme.sortVector(1);
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;	
		return (EXIT_FAILURE);
	}
	return (EXIT_SUCCESS);
}