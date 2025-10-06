#pragma once
#include "products/McqEvaluator.h"
#include "products/FillinEvaluator.h"
#include "products/EssayEvaluator.h"
#include "products/TrueFalseEvaluator.h"
#include "products/MatrixMatchingEvaluator.h"
#include <memory>

class ExamFactory {
public:
    virtual ~ExamFactory() = default;
    virtual std::unique_ptr<McqEvaluator> createMcqEvaluator() = 0;
    virtual std::unique_ptr<FillinEvaluator> createFillinEvaluator() = 0;
    virtual std::unique_ptr<EssayEvaluator> createEssayEvaluator() = 0;
    virtual std::unique_ptr<TrueFalseEvaluator> createTrueFalseEvaluator() = 0;
    virtual std::unique_ptr<MatrixMatchingEvaluator> createMatrixMatchingEvaluator() = 0;
};
