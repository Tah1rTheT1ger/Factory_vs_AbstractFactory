#pragma once
#include "products/EssayEvaluator.h"

class IOQP_essay_eval : public EssayEvaluator {
public:
    void evaluate(const std::string& response) override;
};
