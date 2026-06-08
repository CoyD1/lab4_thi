#include "AdditionOperation.h"

AdditionOperation::AdditionOperation()
    : AbstractBinaryOperation("Сложение", "+"),
      _description("Операция сложения двух чисел")
{
}

double AdditionOperation::Calculate(double firstNumber, double secondNumber) const
{
    return firstNumber + secondNumber;
}

std::string AdditionOperation::GetDescription() const
{
    return _description;
}