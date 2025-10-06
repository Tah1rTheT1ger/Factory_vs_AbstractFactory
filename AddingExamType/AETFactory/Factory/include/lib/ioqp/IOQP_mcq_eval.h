#pragma once
#include "products/Evaluator.h"

class IOQP_mcq_eval : public Evaluator {
public:
    void evaluate(const std::string& response) override;
};
