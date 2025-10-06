#pragma once
#include <string>

class Evaluator {
public:
    virtual ~Evaluator() = default;
    virtual void evaluate(const std::string& response) = 0;
};
