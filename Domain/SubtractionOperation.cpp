#include "SubtractionOperation.h"

SubtractionOperation::SubtractionOperation()
    : AbstractBinaryOperation("Вычитание", "-"),
      _description("Операция вычитания второго числа из первого")
{
}

double SubtractionOperation::Calculate(double firstNumber, double secondNumber) const
{
    return firstNumber - secondNumber;
}

std::string SubtractionOperation::GetDescription() const
{
    return _description;
}