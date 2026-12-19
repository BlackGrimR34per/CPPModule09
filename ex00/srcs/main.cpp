/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:07:26 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/19 16:58:30 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/BitcoinExchange.hpp"

void	printErrorMessage(std::string message)
{
	std::cerr << message << std::endl;
	std::exit(EXIT_FAILURE);
}

bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

bool isValidDate(int y, int m, int d) {
    if (y < 1 || m < 1 || m > 12 || d < 1)
        return false;

    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (isLeapYear(y))
        daysInMonth[1] = 29;

    return d <= daysInMonth[m - 1];
}

bool	checkInputs(std::string date, std::string value)
{
	int	year;
	int	month;
	int	day;
	int	convertedValue;

	convertedValue = static_cast<float>(std::strtod(value.c_str(), NULL));
	if (convertedValue >= 0 && convertedValue <= 1000)
		return (false);
	if (date.length() != 10 || date[4] != '-' || date[7] != '-')
		return (false);
	for (size_t index = 0; index < date.length(); ++index)
	{
		if (index == 4 || index == 7)
			continue;
		if (date[index] < '0' || date[index] > '9')
			return (false);
	}
	std::istringstream iss(date);
	char	dash1, dash2;
	if (!(iss >> year >> dash1 >> month >> dash2 >> day))
		return (false);
	return (isValidDate(year, month, day));
}

void	BitcoinExchange::getResult(std::string date, std::string value)
{
	(void)value;
	std::map<std::string, float>::const_iterator it;
	for (it = _rates.begin(); it != _rates.end(); it++)
	{
		if (date <= it->first)
			break;
	}
	if (it->first == date)
		std::cout << it->first << " " << it->second << std::endl;
	else
	{
		it--;
		std::cout << it->first << " " << it->second << std::endl;
	}
	std::cout << date << " => " << value << " = " << it->second * static_cast<float>(std::strtod(value.c_str(), NULL)) << std::endl;
}

// File is continued but is invalid since there's no line in it
int	BitcoinExchange::checkInputFile(std::string filename)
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
	while (getline(inputFile, line))
	{
		if (line.empty())
			continue;
		std::size_t	pos = line.find('|');
		if (pos == std::string::npos)
			printErrorMessage(INPUT_FILE_INV);
		std::string	date = line.substr(0, line.find('|') - 1);
		std::string	value = line.substr(line.find('|') + 1);
		if (checkInputs(date, value))
			printErrorMessage(INPUT_FILE_INV);
		getResult(date, value);
	}
	return (EXIT_SUCCESS);
}

int	main(int argc, char *argv[])
{
	BitcoinExchange btc;
	btc.setDatabaseCSV("srcs/data.csv");
	if (argc != 2)
		printErrorMessage(INV_ARG_COUNT);
	if (btc.checkInputFile(argv[1]))
		return (EXIT_FAILURE);
	return (EXIT_SUCCESS);
}