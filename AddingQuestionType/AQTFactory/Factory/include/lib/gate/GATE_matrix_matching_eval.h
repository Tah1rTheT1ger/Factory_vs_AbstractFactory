#pragma once
#include "products/Evaluator.h"

class GATE_matrix_matching_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
