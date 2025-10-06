#pragma once
#include "products/TrueFalseEvaluator.h"

class GATE_truefalse_eval : public TrueFalseEvaluator {
public:
    void evaluate(const std::string& response) override;
};
