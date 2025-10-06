#include "factories/IOQPFactory.h"
#include "lib/ioqp/IOQP_mcq_eval.h"
#include "lib/ioqp/IOQP_fillin_eval.h"
#include "lib/ioqp/IOQP_essay_eval.h"
#include "lib/ioqp/IOQP_truefalse_eval.h"
#include <stdexcept>
#include <algorithm>
#include <cctype>

std::unique_ptr<Evaluator> IOQPFactory::createEvaluator(const std::string& type) {
    std::string lower_type = type;
    std::transform(lower_type.begin(), lower_type.end(), lower_type.begin(),
                   [](unsigned char c){ return std::tolower(c); });

    if (lower_type == "mcq") {
        return std::make_unique<IOQP_mcq_eval>();
    } else if (lower_type == "fillin") {
        return std::make_unique<IOQP_fillin_eval>();
    } else if (lower_type == "essay") {
        return std::make_unique<IOQP_essay_eval>();
    } else if (lower_type == "truefalse") {
        return std::make_unique<IOQP_truefalse_eval>();
    } else {
        throw std::invalid_argument("Unknown type: " + type);
    }
}
