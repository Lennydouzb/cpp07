/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldesboui <ldesboui@42angouleme.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:11:55 by ldesboui          #+#    #+#             */
/*   Updated: 2026/04/29 18:51:01 by ldesboui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "Array.hpp"

int	main(void)
{
	Array<int> arr;

	if (arr.size() == 0)
		std::cout << "Array is empty" << std::endl;
	Array<char> arrchar(10);
	arrchar[5] = '1';
	Array<char> arrchar2 = arrchar;
	Array<char> arrchar3(arrchar2);
	std::cout << arrchar[5] << std::endl;
	std::cout << arrchar2[5] << std::endl;
	std::cout << arrchar3[5] << std::endl;
	arrchar2[5] = '2';
	arrchar3[5] = '3';
	std::cout << arrchar[5] << std::endl;
	std::cout << arrchar2[5] << std::endl;
	std::cout << arrchar3[5] << std::endl;
	try
	{
		char a = arrchar[10];
		a = 2;
		(void)arrchar;
	}
	catch(std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}
