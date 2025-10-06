#pragma once
#include "products/FillinEvaluator.h"

class JEE_fillin_eval : public FillinEvaluator {
public:
    void evaluate(const std::string& response) override;
};
