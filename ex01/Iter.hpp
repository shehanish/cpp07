/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shkaruna <shkaruna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:34:34 by shkaruna          #+#    #+#             */
/*   Updated: 2025/11/18 15:58:56 by shkaruna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

class Iter
{
	private:
		Iter(){};
		Iter(const Iter& other){(void)other;};
		Iter& operator=(const Iter& other)
		{
			(void)other;
			return *this;
		}
		~Iter(){};
	
	public:
};


template<typename T, typename Func>
void	iter(T* array, size_t length, Func func)
{
	for (size_t i = 0; i < length; i++)
	{
		func(array[i]);
	}
}

#endif