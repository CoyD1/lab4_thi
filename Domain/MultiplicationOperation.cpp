#include "MultiplicationOperation.h"

MultiplicationOperation::MultiplicationOperation()
    : AbstractBinaryOperation("Умножение", "*"),
      _description("Операция умножения двух чисел")
{
}

double MultiplicationOperation::Calculate(double firstNumber, double secondNumber) const
{
    return firstNumber * secondNumber;
}

std::string MultiplicationOperation::GetDescription() const
{
    return _description;
}