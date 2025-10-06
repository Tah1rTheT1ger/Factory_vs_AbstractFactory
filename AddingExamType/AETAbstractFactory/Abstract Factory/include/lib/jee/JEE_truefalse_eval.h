#pragma once
#include "products/TrueFalseEvaluator.h"

class JEE_truefalse_eval : public TrueFalseEvaluator {
public:
    void evaluate(const std::string& response) override;
};
