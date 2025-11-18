#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include "Array.hpp"

// int main()
// {
//     // Creating instances of the template class with
//     // different types
//     Array<int> intInstance(42);
//     Array<double> doubleInstance(3.14);
//     Array<std::string> stringInstance("Hello, World!");

//     // Using the template class methods
//     std::cout << "Integer data: " << intInstance.getData()
//          << std::endl;
//     std::cout << "Double data: " << doubleInstance.getData()
//          << std::endl;
//     std::cout << "String data: " << stringInstance.getData()
//          << std::endl;

//     return 0;
// }
#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
        (void)test; // Suppress unused variable warning
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
}