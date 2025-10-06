#pragma once
#include "products/Evaluator.h"

class GATE_mcq_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
