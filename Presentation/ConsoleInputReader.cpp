#include "ConsoleInputReader.h"

#include <iostream>
#include <stdexcept>

CalculationRequest ConsoleInputReader::ReadCalculationRequest() const
{
    double firstNumber = ReadNumber("Enter first number: ");
    double secondNumber = ReadNumber("Enter second number: ");
    int operationNumber = ReadOperationNumber();

    if (operationNumber < 1 || operationNumber > 6)
    {
        throw std::invalid_argument("Invalid operation number");
    }

    OperationType operationType = static_cast<OperationType>(operationNumber);

    return CalculationRequest(
        firstNumber,
        secondNumber,
        operationType);
}

double ConsoleInputReader::ReadNumber(const char *message) const
{
    double number = 0.0;

    std::cout << message;
    std::cin >> number;

    if (std::cin.fail())
    {
        throw std::invalid_argument("Invalid number format");
    }

    return number;
}

int ConsoleInputReader::ReadOperationNumber() const
{
    int operationNumber = 0;

    std::cout << "Operation number: ";
    std::cin >> operationNumber;

    if (std::cin.fail())
    {
        throw std::invalid_argument("Invalid operation format");
    }

    return operationNumber;
}