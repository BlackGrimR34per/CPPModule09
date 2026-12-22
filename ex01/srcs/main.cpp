/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:11:13 by yosherau          #+#    #+#             */
/*   Updated: 2026/12/22 16:47:55 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/RPN.hpp"

int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (EXIT_FAILURE);
	RPN	rpn;
	rpn.parseRPN(argv[1]);
}