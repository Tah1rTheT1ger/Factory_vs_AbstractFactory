#include "factories/GATEFactory.h"
#include "lib/gate/GATE_mcq_eval.h"
#include "lib/gate/GATE_fillin_eval.h"
#include "lib/gate/GATE_essay_eval.h"
#include "lib/gate/GATE_truefalse_eval.h"
#include "lib/gate/GATE_matrix_matching_eval.h"

std::unique_ptr<McqEvaluator> GATEFactory::createMcqEvaluator() {
    return std::make_unique<GATE_mcq_eval>();
}

std::unique_ptr<FillinEvaluator> GATEFactory::createFillinEvaluator() {
    return std::make_unique<GATE_fillin_eval>();
}

std::unique_ptr<EssayEvaluator> GATEFactory::createEssayEvaluator() {
    return std::make_unique<GATE_essay_eval>();
}

std::unique_ptr<TrueFalseEvaluator> GATEFactory::createTrueFalseEvaluator() {
    return std::make_unique<GATE_truefalse_eval>();
}

std::unique_ptr<MatrixMatchingEvaluator> GATEFactory::createMatrixMatchingEvaluator() {
    return std::make_unique<GATE_matrix_matching_eval>();
}
