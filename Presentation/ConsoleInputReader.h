#pragma once

#include "CalculationRequest.h"

class ConsoleInputReader
{
public:
    CalculationRequest ReadCalculationRequest() const;

private:
    double ReadNumber(const char *message) const;
    int ReadOperationNumber() const;
};