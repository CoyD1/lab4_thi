#include "ConsolePrinter.h"

#include <iostream>

void ConsolePrinter::PrintTitle() const
{
    std::cout << "Calculator application" << std::endl;
    std::cout << "----------------------" << std::endl;
}

void ConsolePrinter::PrintOperationMenu() const
{
    std::cout << "Choose operation:" << std::endl;
    std::cout << "1. Addition" << std::endl;
    std::cout << "2. Subtraction" << std::endl;
    std::cout << "3. Multiplication" << std::endl;
    std::cout << "4. Division" << std::endl;
    std::cout << "5. Square" << std::endl;
    std::cout << "6. Square root" << std::endl;
}

void ConsolePrinter::PrintResult(double result) const
{
    std::cout << "Result: " << result << std::endl;
}

void ConsolePrinter::PrintError(const std::string &message) const
{
    std::cout << "Error: " << message << std::endl;
}