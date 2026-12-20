/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:38:22 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/20 12:35:16 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

# include <stack>
# include <cstdlib>
# include <string>
# include <iostream>
# include <sstream>

class RPN
{
	// int					result;
	std::stack<std::string>	rpn;

	public:
		RPN(void);
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);
		~RPN(void);
		void	parseRPN(std::string notation);
		bool	isValidChars(std::string notation);
};

#endif