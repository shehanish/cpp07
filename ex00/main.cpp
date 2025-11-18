/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shkaruna <shkaruna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:02:21 by shkaruna          #+#    #+#             */
/*   Updated: 2025/11/18 14:00:13 by shkaruna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Functions.hpp"

int main( void ) 
{
	std::cout << "=== SUBJECT TESTS ===" << std::endl;
	int a = 2;
	int b = 3;
	
	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b << std::endl;
	
	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
	
	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
	std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;

	std::cout << "\n=== INT TESTS ===" << std::endl;
	// Positive numbers
	int x = 42, y = 21;
	std::cout << "Before swap: x = " << x << ", y = " << y << std::endl;
	::swap(x, y);
	std::cout << "After swap: x = " << x << ", y = " << y << std::endl;
	std::cout << "min(x, y) = " << ::min(x, y) << std::endl;
	std::cout << "max(x, y) = " << ::max(x, y) << std::endl;

	// Negative numbers
	int neg1 = -10, neg2 = -5;
	std::cout << "\nNegative: min(" << neg1 << ", " << neg2 << ") = " << ::min(neg1, neg2) << std::endl;
	std::cout << "Negative: max(" << neg1 << ", " << neg2 << ") = " << ::max(neg1, neg2) << std::endl;

	// Mixed positive/negative
	int pos = 5, neg = -5;
	std::cout << "Mixed: min(" << pos << ", " << neg << ") = " << ::min(pos, neg) << std::endl;
	std::cout << "Mixed: max(" << pos << ", " << neg << ") = " << ::max(pos, neg) << std::endl;

	// Equal values
	int eq1 = 100, eq2 = 100;
	std::cout << "Equal: min(" << eq1 << ", " << eq2 << ") = " << ::min(eq1, eq2) << std::endl;
	std::cout << "Equal: max(" << eq1 << ", " << eq2 << ") = " << ::max(eq1, eq2) << std::endl;

	// Zero
	int zero1 = 0, zero2 = 0;
	std::cout << "Zero: min(0, 0) = " << ::min(zero1, zero2) << std::endl;
	std::cout << "Zero: max(0, 0) = " << ::max(zero1, zero2) << std::endl;

	int zero = 0, positive = 42;
	std::cout << "Zero vs positive: min(0, 42) = " << ::min(zero, positive) << std::endl;
	std::cout << "Zero vs positive: max(0, 42) = " << ::max(zero, positive) << std::endl;

	std::cout << "\n=== FLOAT/DOUBLE TESTS ===" << std::endl;
	float f1 = 3.14f, f2 = 2.71f;
	std::cout << "Before swap: f1 = " << f1 << ", f2 = " << f2 << std::endl;
	::swap(f1, f2);
	std::cout << "After swap: f1 = " << f1 << ", f2 = " << f2 << std::endl;
	std::cout << "min(f1, f2) = " << ::min(f1, f2) << std::endl;
	std::cout << "max(f1, f2) = " << ::max(f1, f2) << std::endl;

	double d1 = 1.23456, d2 = 1.23457;
	std::cout << "Close doubles: min(" << d1 << ", " << d2 << ") = " << ::min(d1, d2) << std::endl;
	std::cout << "Close doubles: max(" << d1 << ", " << d2 << ") = " << ::max(d1, d2) << std::endl;

	std::cout << "\n=== CHAR TESTS ===" << std::endl;
	char ch1 = 'A', ch2 = 'Z';
	std::cout << "Before swap: ch1 = " << ch1 << ", ch2 = " << ch2 << std::endl;
	::swap(ch1, ch2);
	std::cout << "After swap: ch1 = " << ch1 << ", ch2 = " << ch2 << std::endl;
	std::cout << "min('Z', 'A') = " << ::min(ch1, ch2) << std::endl;
	std::cout << "max('Z', 'A') = " << ::max(ch1, ch2) << std::endl;

	char lower = 'a', upper = 'A';
	std::cout << "Case difference: min('" << lower << "', '" << upper << "') = " << ::min(lower, upper) << std::endl;
	std::cout << "Case difference: max('" << lower << "', '" << upper << "') = " << ::max(lower, upper) << std::endl;

	std::cout << "\n=== STRING TESTS ===" << std::endl;
	std::string s1 = "apple", s2 = "banana";
	std::cout << "Before swap: s1 = " << s1 << ", s2 = " << s2 << std::endl;
	::swap(s1, s2);
	std::cout << "After swap: s1 = " << s1 << ", s2 = " << s2 << std::endl;
	std::cout << "min(s1, s2) = " << ::min(s1, s2) << std::endl;
	std::cout << "max(s1, s2) = " << ::max(s1, s2) << std::endl;

	// Equal strings
	std::string str1 = "hello", str2 = "hello";
	std::cout << "Equal strings: min(\"hello\", \"hello\") = " << ::min(str1, str2) << std::endl;
	std::cout << "Equal strings: max(\"hello\", \"hello\") = " << ::max(str1, str2) << std::endl;

	// Empty strings
	std::string empty1 = "", empty2 = "";
	std::cout << "Empty strings: min(\"\", \"\") = \"" << ::min(empty1, empty2) << "\"" << std::endl;
	std::cout << "Empty strings: max(\"\", \"\") = \"" << ::max(empty1, empty2) << "\"" << std::endl;

	std::string empty = "", nonempty = "text";
	std::cout << "Empty vs non-empty: min(\"\", \"text\") = \"" << ::min(empty, nonempty) << "\"" << std::endl;
	std::cout << "Empty vs non-empty: max(\"\", \"text\") = \"" << ::max(empty, nonempty) << "\"" << std::endl;

	// Case sensitivity
	std::string upper_s = "HELLO", lower_s = "hello";
	std::cout << "Case sensitivity: min(\"HELLO\", \"hello\") = " << ::min(upper_s, lower_s) << std::endl;
	std::cout << "Case sensitivity: max(\"HELLO\", \"hello\") = " << ::max(upper_s, lower_s) << std::endl;

	// Prefix strings
	std::string prefix = "test", full = "testing";
	std::cout << "Prefix: min(\"test\", \"testing\") = " << ::min(prefix, full) << std::endl;
	std::cout << "Prefix: max(\"test\", \"testing\") = " << ::max(prefix, full) << std::endl;

	std::cout << "\n=== EXTREME VALUE TESTS ===" << std::endl;
	// Large numbers
	int large1 = 2147483647, large2 = 2147483646; // INT_MAX
	std::cout << "Large ints: min(" << large1 << ", " << large2 << ") = " << ::min(large1, large2) << std::endl;
	std::cout << "Large ints: max(" << large1 << ", " << large2 << ") = " << ::max(large1, large2) << std::endl;

	// Very small numbers
	int small1 = -2147483648, small2 = -2147483647; // INT_MIN
	std::cout << "Small ints: min(" << small1 << ", " << small2 << ") = " << ::min(small1, small2) << std::endl;
	std::cout << "Small ints: max(" << small1 << ", " << small2 << ") = " << ::max(small1, small2) << std::endl;

	return 0;
}