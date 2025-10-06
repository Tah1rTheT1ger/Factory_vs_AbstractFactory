#pragma once
#include <string>

class EssayEvaluator {
public:
    virtual ~EssayEvaluator() = default;
    virtual void evaluate(const std::string& response) = 0;
};
