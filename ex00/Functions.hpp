/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Functions.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shkaruna <shkaruna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:00:40 by shkaruna          #+#    #+#             */
/*   Updated: 2025/11/18 15:58:00 by shkaruna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTIONS_HPP
#define FUNCTIONS_HPP

#include <iostream>

class Functions
{
	private:
		Functions(){};
		Functions(const Functions &other){ (void)other;};
		Functions &operator=(const Functions &other)
		{
			(void)other;
			return *this;
		};
		~Functions(){};
		
	public:
	
};

template <typename T>
void	swap(T& a, T& b)
{
	T tmp = a;
	a	  = b;
	b	  = tmp;
}

template<typename A>
A const &	min(A const & x, A const & y)
{
	if(x < y)
		return x;
	return y;
}


template<typename A>
A const &	max(A const & x, A const & y)
{
	if(x > y)
		return x;
	return y;
}
#endif