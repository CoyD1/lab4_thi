#include "OperationFactory.h"

#include "AdditionOperation.h"
#include "SubtractionOperation.h"
#include "MultiplicationOperation.h"
#include "DivisionOperation.h"
#include "SquareOperation.h"
#include "SquareRootOperation.h"

#include <stdexcept>

std::unique_ptr<AbstractOperation> OperationFactory::CreateOperation(OperationType operationType) const
{
    switch (operationType)
    {
    case OperationType::Addition:
        return std::make_unique<AdditionOperation>();

    case OperationType::Subtraction:
        return std::make_unique<SubtractionOperation>();

    case OperationType::Multiplication:
        return std::make_unique<MultiplicationOperation>();

    case OperationType::Division:
        return std::make_unique<DivisionOperation>();

    case OperationType::Square:
        return std::make_unique<SquareOperation>();

    case OperationType::SquareRoot:
        return std::make_unique<SquareRootOperation>();

    default:
        throw std::invalid_argument("Неизвестный тип операции");
    }
}