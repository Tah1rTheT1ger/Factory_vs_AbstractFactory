#pragma once
#include "products/TrueFalseEvaluator.h"

class IOQP_truefalse_eval : public TrueFalseEvaluator {
public:
    void evaluate(const std::string& response) override;
};
