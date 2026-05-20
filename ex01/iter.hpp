/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldesboui <ldesboui@42angouleme.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:03:31 by ldesboui          #+#    #+#             */
/*   Updated: 2026/05/20 17:08:56 by ldesboui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#pragma once
#include <iostream>

template <typename T>
void	iter(T *a, const size_t b, void (*funcptr)(T&))
{
	for (size_t i = 0; i < b; ++i)
		funcptr(a[i]);
}

template <typename T>
void	iter(T *a, const size_t b, void (*funcptr)(const T&))
{
	for (size_t i = 0; i < b; ++i)
		funcptr(a[i]);
}
