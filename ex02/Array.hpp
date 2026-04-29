/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldesboui <ldesboui@42angouleme.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:41:19 by ldesboui          #+#    #+#             */
/*   Updated: 2026/04/29 18:21:41 by ldesboui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#pragma once
#include <iostream>

template<typename T>
class Array
{
private:
	T				*_values;
	unsigned int	_size;
public:
	Array();
	Array(unsigned int n);
	~Array();
	Array& operator=(const Array& anArray);
	Array(const Array& anArray);
	unsigned int	size();

	T& operator[](unsigned int index);
	const T& operator[](unsigned int index) const;
};

#include "Array.tpp"
