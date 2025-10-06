#pragma once
#include "products/Evaluator.h"
#include <string>
#include <memory>

class ExamFactory {
public:
    virtual ~ExamFactory() = default;
    virtual std::unique_ptr<Evaluator> createEvaluator(const std::string& type) = 0;
};
