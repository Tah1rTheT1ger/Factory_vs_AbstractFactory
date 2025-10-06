#include "factories/GATEFactory.h"
#include "lib/gate/GATE_mcq_eval.h"
#include "lib/gate/GATE_fillin_eval.h"
#include "lib/gate/GATE_essay_eval.h"
#include "lib/gate/GATE_truefalse_eval.h"
#include "lib/gate/GATE_matrix_matching_eval.h"
#include <stdexcept>
#include <algorithm>
#include <cctype>

std::unique_ptr<Evaluator> GATEFactory::createEvaluator(const std::string& type) {
    std::string lower_type = type;
    std::transform(lower_type.begin(), lower_type.end(), lower_type.begin(),
                   [](unsigned char c){ return std::tolower(c); });

    if (lower_type == "mcq") {
        return std::make_unique<GATE_mcq_eval>();
    } else if (lower_type == "fillin") {
        return std::make_unique<GATE_fillin_eval>();
    } else if (lower_type == "essay") {
        return std::make_unique<GATE_essay_eval>();
    } else if (lower_type == "truefalse") {
        return std::make_unique<GATE_truefalse_eval>();
    } else if (lower_type == "matrix_matching") {
        return std::make_unique<GATE_matrix_matching_eval>();
    } else {
        throw std::invalid_argument("Unknown type: " + type);
    }
}
