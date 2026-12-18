/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:07:26 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/18 14:15:28 by yosherau         ###   ########.fr       */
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
	std::string		line;
	// Handle's all error cases (perm, doesn't exist)
	if (!inputFile)
		printErrorMessage(FILE_ISSUE);
	if (inputFile.peek() == std::ifstream::traits_type::eof())
		printErrorMessage(EMPTY_FILE);
	getline(inputFile, line);
	if (line != "date | value")
		printErrorMessage(INV_FILE_HEADER);
	
}

int	main(int argc, char *argv[])
{
	BitcoinExchange btc;
	if (argc != 2)
		printErrorMessage(INV_ARG_COUNT);
	// if (checkInputFile(argv[1]))
}