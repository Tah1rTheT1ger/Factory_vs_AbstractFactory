#pragma once
#include <string>

class TrueFalseEvaluator {
public:
    virtual ~TrueFalseEvaluator() = default;
    virtual void evaluate(const std::string& response) = 0;
};
