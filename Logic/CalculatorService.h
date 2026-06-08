#pragma once

#include "CalculationRequest.h"
#include "OperationFactory.h"

class CalculatorService
{
private:
    OperationFactory _operationFactory;

public:
    double Calculate(const CalculationRequest &request) const;
};