#pragma once
#include <string>

class FillinEvaluator {
public:
    virtual ~FillinEvaluator() = default;
    virtual void evaluate(const std::string& response) = 0;
};
