#include "CalculationRequest.h"

CalculationRequest::CalculationRequest(
    double firstNumber,
    double secondNumber,
    OperationType operationType)
    : _firstNumber(firstNumber),
      _secondNumber(secondNumber),
      _operationType(operationType)
{
}

double CalculationRequest::GetFirstNumber() const
{
    return _firstNumber;
}

double CalculationRequest::GetSecondNumber() const
{
    return _secondNumber;
}

OperationType CalculationRequest::GetOperationType() const
{
    return _operationType;
}