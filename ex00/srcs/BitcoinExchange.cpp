/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:07:23 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/18 15:01:58 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../include/BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange(void)
{
	
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other):
	_rates(other._rates)
{

}

BitcoinExchange	&BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
		_rates = other._rates;
	return (*this);
}

BitcoinExchange::~BitcoinExchange(void)
{
	
}

void	BitcoinExchange::setDatabaseCSV(std::string filename)
{
	std::string	line;
	std::string	key;
	std::string	value;
	size_t		comaPosition;
	
	if (filename.empty())
		printErrorMessage(EMPTY_FILENAME);
	std::ifstream	file(filename.c_str());
	getline(file, line);
	while (getline(file, line))
	{
		comaPosition = line.find(',');
		key = line.substr(0, comaPosition);
		value = line.substr(comaPosition + 1);
		// std::strtof(value.c_str());
	}
}