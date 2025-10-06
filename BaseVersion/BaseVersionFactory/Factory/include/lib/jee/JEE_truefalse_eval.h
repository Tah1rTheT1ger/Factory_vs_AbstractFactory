#pragma once
#include "products/Evaluator.h"

class JEE_truefalse_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
