/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:10:46 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/19 20:46:11 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/RPN.hpp"

RPN::RPN(void)
{
	
}

RPN::RPN(const RPN &other)
{
	(void)other;	
}

RPN	&RPN::operator=(const RPN &other)
{
	(void)other;
	return (*this);
}

RPN::~RPN(void)
{
	
}

bool	RPN::isValidChars(std::string notation)
{
	std::string	allowed = "0123456789+-*/ ";
	std::cout << notation << std::endl;
	return (notation.find_first_not_of(allowed) != std::string::npos);
}

void	RPN::parseRPN(std::string notation)
{
	if (isValidChars(notation))
	{
		std::cerr << "Error" << std::endl;
		std::exit(EXIT_FAILURE);
	}
	int;
}