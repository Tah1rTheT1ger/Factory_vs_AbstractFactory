#pragma once
#include "factories/ExamFactory.h"

class JEEFactory : public ExamFactory {
public:
    std::unique_ptr<Evaluator> createEvaluator(const std::string& type) override;
};
