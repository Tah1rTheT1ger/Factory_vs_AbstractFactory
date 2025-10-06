#pragma once
#include "factories/ExamFactory.h"

class GATEFactory : public ExamFactory {
public:
    std::unique_ptr<McqEvaluator> createMcqEvaluator() override;
    std::unique_ptr<FillinEvaluator> createFillinEvaluator() override;
    std::unique_ptr<EssayEvaluator> createEssayEvaluator() override;
    std::unique_ptr<TrueFalseEvaluator> createTrueFalseEvaluator() override;
    std::unique_ptr<MatrixMatchingEvaluator> createMatrixMatchingEvaluator() override;
};
