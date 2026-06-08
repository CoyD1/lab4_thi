#pragma once

#include <string>

class AbstractOperation
{
protected:
    std::string _name;
    std::string _symbol;

public:
    AbstractOperation(
        const std::string &name,
        const std::string &symbol);

    std::string GetName() const;
    std::string GetSymbol() const;

    virtual double Calculate(double firstNumber, double secondNumber) const = 0;

    virtual ~AbstractOperation();
};