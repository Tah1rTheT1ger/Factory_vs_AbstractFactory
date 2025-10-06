#include "factories/JEEFactory.h"
#include "lib/jee/JEE_mcq_eval.h"
#include "lib/jee/JEE_fillin_eval.h"
#include "lib/jee/JEE_essay_eval.h"
#include "lib/jee/JEE_truefalse_eval.h"
#include "lib/jee/JEE_matrix_matching_eval.h"

std::unique_ptr<McqEvaluator> JEEFactory::createMcqEvaluator() {
    return std::make_unique<JEE_mcq_eval>();
}

std::unique_ptr<FillinEvaluator> JEEFactory::createFillinEvaluator() {
    return std::make_unique<JEE_fillin_eval>();
}

std::unique_ptr<EssayEvaluator> JEEFactory::createEssayEvaluator() {
    return std::make_unique<JEE_essay_eval>();
}

std::unique_ptr<TrueFalseEvaluator> JEEFactory::createTrueFalseEvaluator() {
    return std::make_unique<JEE_truefalse_eval>();
}

std::unique_ptr<MatrixMatchingEvaluator> JEEFactory::createMatrixMatchingEvaluator() {
    return std::make_unique<JEE_matrix_matching_eval>();
}
