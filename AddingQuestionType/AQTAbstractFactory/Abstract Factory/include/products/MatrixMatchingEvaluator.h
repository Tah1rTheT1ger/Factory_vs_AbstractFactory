#pragma once
#include <string>

class MatrixMatchingEvaluator {
public:
    virtual ~MatrixMatchingEvaluator() = default;
    virtual void evaluate(const std::string& response) = 0;
};
