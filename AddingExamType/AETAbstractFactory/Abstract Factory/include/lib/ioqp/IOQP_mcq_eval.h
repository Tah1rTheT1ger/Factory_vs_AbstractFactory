#pragma once
#include "products/McqEvaluator.h"

class IOQP_mcq_eval : public McqEvaluator {
public:
    void evaluate(const std::string& response) override;
};
