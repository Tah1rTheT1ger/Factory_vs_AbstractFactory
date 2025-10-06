#pragma once
#include "products/Evaluator.h"

class GATE_essay_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
