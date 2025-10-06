#pragma once
#include "products/McqEvaluator.h"

class GATE_mcq_eval : public McqEvaluator {
public:
    void evaluate(const std::string& response) override;
};
