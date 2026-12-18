/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:07:18 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/18 14:41:31 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOIN_EXCHANGE_HPP
# define BITCOIN_EXCHANGE_HPP

# include <iostream>
# include <cstdlib>
# include <fstream>
# include <sstream>
# include <map>

# define INV_ARG_COUNT "Program usage ./btc <filename>"
# define FILE_ISSUE "Program encountered file issue"
# define EMPTY_FILE "File provided can't be empty"
# define INV_FILE_HEADER "File provided has improper header format (date | value)"
# define EMPTY_FILENAME "File name can't be empty"

void	printErrorMessage(std::string message);

class BitcoinExchange
{
	std::map<std::string, float> _rates;
	
	public:
		BitcoinExchange(void);
		BitcoinExchange(const BitcoinExchange &other);
		BitcoinExchange &operator=(const BitcoinExchange &other);
		~BitcoinExchange();
		void	setDatabaseCSV(std::string filename);
};

#endif