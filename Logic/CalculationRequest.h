#pragma once

#include "OperationType.h"

class CalculationRequest
{
private:
    double _firstNumber;
    double _secondNumber;
    OperationType _operationType;

public:
    CalculationRequest(
        double firstNumber,
        double secondNumber,
        OperationType operationType);

    double GetFirstNumber() const;
    double GetSecondNumber() const;
    OperationType GetOperationType() const;
};