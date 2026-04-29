/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldesboui <ldesboui@42angouleme.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:49:20 by ldesboui          #+#    #+#             */
/*   Updated: 2026/04/29 17:14:38 by ldesboui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

Array<T>::Array()
{
	_value = new T[0];
}

Array<T>::Array(unsigned int n)
{
	_value = new T[n];
}

Array<T>::~Array()
{
	delete []_value;
}

Array& operator=(const Array& anArray)
{
	if (this == &anArray)
		return (*this);
	unsigned int	i = 0;
	_value = new T[anArray._size];
	while (i < anArray._size)
	{
		_value[i] = anArray[i];
		++i;
	}
	return (*this);
}

Array(const Array& anArray)
{

}

unsigned int	size();

T& operator[](unsigned int index);
const T& operator[](unsigned int index) const;

