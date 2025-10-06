#pragma once
#include "products/Evaluator.h"

class GATE_fillin_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
