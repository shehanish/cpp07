/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shkaruna <shkaruna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:41:20 by shkaruna          #+#    #+#             */
/*   Updated: 2025/11/18 17:16:43 by shkaruna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_TPP
#define ARRAY_TPP

#include "Array.hpp"
// Default constructor - creates empty array
template<typename T>
Array<T>::Array() : _data(NULL), _size(0)
{
}

// Constructor with size - creates array of n elements
template<typename T>
Array<T>::Array(unsigned int n) : _data(new T[n]), _size(n)
{
	// Elements are default-initialized
}

// Copy constructor - deep copy
template<typename T>
Array<T>::Array(Array const & src) : _data(NULL), _size(0)
{
	*this = src;
}

// Assignment operator - deep copy
template<typename T>
Array<T>& Array<T>::operator=(Array const & rhs)
{
	if (this != &rhs)
	{
		// Delete old data
		if (_data)
			delete[] _data;
		
		// Copy size
		_size = rhs._size;
		
		// Allocate new data
		if (_size > 0)
		{
			_data = new T[_size];
			// Copy elements
			for (unsigned int i = 0; i < _size; i++)
				_data[i] = rhs._data[i];
		}
		else
		{
			_data = NULL;
		}
	}
	return *this;
}

// Destructor
template<typename T>
Array<T>::~Array()
{
	if (_data)
		delete[] _data;
}

// Subscript operator (non-const) - allows modification
template<typename T>
T& Array<T>::operator[](unsigned int index)
{
	if (index >= _size)
		throw std::out_of_range("Array index out of bounds");
	return _data[index];
}

// Subscript operator (const) - read-only
template<typename T>
T const & Array<T>::operator[](unsigned int index) const
{
	if (index >= _size)
		throw std::out_of_range("Array index out of bounds");
	return _data[index];
}

// Size member function
template<typename T>
unsigned int Array<T>::size() const
{
	return _size;
}

#endif