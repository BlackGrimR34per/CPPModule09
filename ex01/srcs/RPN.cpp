/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:10:46 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/20 13:19:57 by yosherau         ###   ########.fr       */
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
	return (notation.find_first_not_of(allowed) != std::string::npos);
}

void	RPN::parseRPN(std::string notation)
{
	// Simplify by adding another check
	if (isValidChars(notation))
	{
		std::cerr << "Error" << std::endl;
		std::exit(EXIT_FAILURE);
	}
	std::istringstream	iss(notation);
	std::string	token;
	int	result = 0;
	while (iss >> token)
	{
		if (token == "+" || token == "-" || token == "/" || token == "*")
		{
			if (rpn.size() < 2)
			{
				std::cout << "Error" << std::endl;
				std::exit(EXIT_FAILURE);
			}
			int	rhs = std::strtod(rpn.top().c_str(), NULL);
			rpn.pop();
			int	lhs = std::strtod(rpn.top().c_str(), NULL);
			rpn.pop();
			if (token == "+")
				result = (lhs + rhs);
			if (token == "-")
				result = (lhs - rhs);
			if (token == "*")
				result = (lhs * rhs);
			if (token == "/")
				result = (lhs / rhs);
			std::ostringstream oss;
			oss << result;
			rpn.push(oss.str());	
		}
		else
			rpn.push(token);
	}
	if (rpn.size() != 1)
	{
		std::cerr << "Error" << std::endl;
		std::exit(EXIT_FAILURE);
	}
	std::cout << result << std::endl;
}