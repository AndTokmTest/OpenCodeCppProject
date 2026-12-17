/**============================================================================
Name        : main.cpp
Created on  : 
Author      : Andrei Tokmakov
Version     : 1.0
Copyright   : Your copyright notice
Description : C++ Experiments
============================================================================**/

#include <iostream>
#include <print>
#include <format>

namespace calculator
{
    int divide(const int a, const int b)
    {
        if (b == 0) {
            std::cout << "Division by zero is not allowed" << std::endl;
        }

        return a / b;
    }
}



int main([[maybe_unused]] const int argc,
         [[maybe_unused]] char** argv)
{


    return EXIT_SUCCESS;
}





