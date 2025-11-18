/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shkaruna <shkaruna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:34:38 by shkaruna          #+#    #+#             */
/*   Updated: 2025/11/18 16:57:45 by shkaruna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Iter.hpp"
#include <string>


// NON-CONST FUNCTIONS (modify elements)

template<typename T>
void printOutput(T& Output)
{
	std::cout << Output << " ";
}

void incrementInt(int& n)
{
	n++;
}

void makeUpperCase(char& c)
{
	if (c >= 'a' && c <= 'z')
		c = c - 32;
}

void doubleValue(double& d)
{
	d *= 2.0;
}

// CONST FUNCTIONS (read-only, don't modify Outputs)

template<typename T>
void printOutputConst(T const & Output)
{
	std::cout << Output << " ";
}

void printIntConst(int const & n)
{
	std::cout << "[" << n << "] ";
}

void printCharConst(char const & c)
{
	std::cout << c;
}

int main()
{

	std::cout << "=== TEST 1: INT ARRAY (Non-const) ===" << std::endl;
	int intArray[] = {1, 2, 3, 4, 5};
	size_t intLen = 5;
	
	std::cout << "Original: ";
	::iter(intArray, intLen, printOutput<int>);
	std::cout << std::endl;
	
	::iter(intArray, intLen, incrementInt);
	std::cout << "After increment: ";
	::iter(intArray, intLen, printOutput<int>);
	std::cout << std::endl;


	std::cout << "\n=== TEST 2: STRING ARRAY (Non-const) ===" << std::endl;
	std::string strArray[] = {"hello", "world", "from", "iter"};
	size_t strLen = 4;
	
	std::cout << "Strings: ";
	::iter(strArray, strLen, printOutput<std::string>);
	std::cout << std::endl;

	std::cout << "\n=== TEST 3: CHAR ARRAY (Non-const) ===" << std::endl;
	char charArray[] = {'h', 'e', 'l', 'l', 'o'};
	size_t charLen = 5;
	
	std::cout << "Original: ";
	::iter(charArray, charLen, printOutput<char>);
	std::cout << std::endl;
	
	::iter(charArray, charLen, makeUpperCase);
	std::cout << "Uppercase: ";
	::iter(charArray, charLen, printOutput<char>);
	std::cout << std::endl;

	
	std::cout << "\n=== TEST 4: DOUBLE ARRAY (Non-const) ===" << std::endl;
	double doubleArray[] = {1.5, 2.5, 3.5};
	size_t doubleLen = 3;
	
	std::cout << "Original: ";
	::iter(doubleArray, doubleLen, printOutput<double>);
	std::cout << std::endl;
	
	::iter(doubleArray, doubleLen, doubleValue);
	std::cout << "After doubling: ";
	::iter(doubleArray, doubleLen, printOutput<double>);
	std::cout << std::endl;



	std::cout << "=== TEST 5: CONST INT ARRAY ===" << std::endl;
	int const constIntArray[] = {10, 20, 30, 40, 50};
	size_t constIntLen = 5;
	
	std::cout << "Const ints: ";
	::iter(constIntArray, constIntLen, printIntConst);
	std::cout << std::endl;

	std::cout << "\n=== TEST 6: CONST CHAR ARRAY ===" << std::endl;
	char const constCharArray[] = {'W', 'O', 'R', 'L', 'D'};
	size_t constCharLen = 5;
	
	std::cout << "Const chars: ";
	::iter(constCharArray, constCharLen, printCharConst);
	std::cout << std::endl;


	std::cout << "\n=== TEST 7: CONST STRING ARRAY ===" << std::endl;
	std::string const constStrArray[] = {"const", "string", "array"};
	size_t constStrLen = 3;
	
	std::cout << "Const strings: ";
	::iter(constStrArray, constStrLen, printOutputConst<std::string>);
	std::cout << std::endl;


	std::cout << "\n=== TEST 8: NON-CONST ARRAY WITH CONST FUNCTION ===" << std::endl;
	int regularArray[] = {100, 200, 300};
	std::cout << "Reading non-const array with const function: ";
	::iter(regularArray, 3, printIntConst);
	std::cout << std::endl;


	return 0;
}