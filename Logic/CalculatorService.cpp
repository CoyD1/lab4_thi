#include "CalculatorService.h"

double CalculatorService::Calculate(const CalculationRequest &request) const
{
    auto operation = _operationFactory.CreateOperation(request.GetOperationType());

    return operation->Calculate(
        request.GetFirstNumber(),
        request.GetSecondNumber());
}