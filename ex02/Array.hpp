/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shkaruna <shkaruna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:14:18 by shkaruna          #+#    #+#             */
/*   Updated: 2025/11/18 17:15:01 by shkaruna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <exception>
#include <stdexcept>

template<typename T>
class Array
{
	private:
		T*				_data;
		unsigned int	_size;

	public:
		// Default constructor - creates empty array
		Array();
		
		// Constructor with size - creates array of n elements
		Array(unsigned int n);
		
		// Copy constructor
		Array(Array const & src);
		
		// Assignment operator
		Array& operator=(Array const & rhs);
		
		// Destructor
		~Array();
		
		// Subscript operator (non-const)
		T& operator[](unsigned int index);
		
		// Subscript operator (const)
		T const & operator[](unsigned int index) const;
		
		// Size member function
		unsigned int size() const;
};

#include "Array.tpp"

#endif