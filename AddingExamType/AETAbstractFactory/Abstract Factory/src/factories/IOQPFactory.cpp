#include "factories/IOQPFactory.h"
#include "lib/ioqp/IOQP_mcq_eval.h"
#include "lib/ioqp/IOQP_fillin_eval.h"
#include "lib/ioqp/IOQP_essay_eval.h"
#include "lib/ioqp/IOQP_truefalse_eval.h"

std::unique_ptr<McqEvaluator> IOQPFactory::createMcqEvaluator() {
    return std::make_unique<IOQP_mcq_eval>();
}

std::unique_ptr<FillinEvaluator> IOQPFactory::createFillinEvaluator() {
    return std::make_unique<IOQP_fillin_eval>();
}

std::unique_ptr<EssayEvaluator> IOQPFactory::createEssayEvaluator() {
    return std::make_unique<IOQP_essay_eval>();
}

std::unique_ptr<TrueFalseEvaluator> IOQPFactory::createTrueFalseEvaluator() {
    return std::make_unique<IOQP_truefalse_eval>();
}
