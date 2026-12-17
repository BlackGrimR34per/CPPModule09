/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:07:26 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/17 22:38:53 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/BitcoinExchange.hpp"

void	printErrorMessage(std::string message)
{
	std::cerr << message << std::endl;
	std::exit(EXIT_FAILURE);
}

int	checkInputFile(std::string filename)
{
	std::ifstream	inputFile(filename.c_str());
	// Handle's all error cases (perm, doesn't exist)
	if (!inputFile)
		printErrorMessage(FILE_ISSUE);
}

int	main(int argc, char *argv[])
{
	
	if (argc != 2)
		printErrorMessage(INV_ARG_COUNT);
	// if (checkInputFile(argv[1]))
}