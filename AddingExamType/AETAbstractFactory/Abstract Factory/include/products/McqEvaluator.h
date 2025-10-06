#pragma once
#include <string>

class McqEvaluator {
public:
    virtual ~McqEvaluator() = default;
    virtual void evaluate(const std::string& response) = 0;
};
