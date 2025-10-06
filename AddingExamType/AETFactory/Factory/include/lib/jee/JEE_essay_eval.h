#pragma once
#include "products/Evaluator.h"

class JEE_essay_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
