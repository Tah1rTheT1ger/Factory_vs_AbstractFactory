#pragma once
#include "products/MatrixMatchingEvaluator.h"

class JEE_matrix_matching_eval : public MatrixMatchingEvaluator {
public:
    void evaluate(const std::string& response) override;
};
