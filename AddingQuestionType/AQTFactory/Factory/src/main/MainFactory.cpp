#include "factories/GATEFactory.h"
#include "factories/JEEFactory.h"
#include <vector>
#include <string>
#include <memory>

int main() {
    std::vector<std::string> gateResponses = {
        "Gate MCQ Answer", "Gate Fill-in Answer",
        "Gate Essay Answer", "Gate TF Answer", "Gate Matrix-Matching Answer"
    };
    std::vector<std::string> jeeResponses = {
        "JEE MCQ Answer", "JEE Fill-in Answer",
        "JEE Essay Answer", "JEE TF Answer", "JEE Matrix-Matching Answer"
    };

    // GATE Factory
    auto gateFactory = std::make_unique<GATEFactory>();
    gateFactory->createEvaluator("mcq")->evaluate(gateResponses[0]);
    gateFactory->createEvaluator("fillin")->evaluate(gateResponses[1]);
    gateFactory->createEvaluator("essay")->evaluate(gateResponses[2]);
    gateFactory->createEvaluator("truefalse")->evaluate(gateResponses[3]);
    gateFactory->createEvaluator("matrix_matching")->evaluate(gateResponses[4]);

    // JEE Factory
    auto jeeFactory = std::make_unique<JEEFactory>();
    jeeFactory->createEvaluator("mcq")->evaluate(jeeResponses[0]);
    jeeFactory->createEvaluator("fillin")->evaluate(jeeResponses[1]);
    jeeFactory->createEvaluator("essay")->evaluate(jeeResponses[2]);
    jeeFactory->createEvaluator("truefalse")->evaluate(jeeResponses[3]);
    jeeFactory->createEvaluator("matrix_matching")->evaluate(jeeResponses[4]);

    return 0;
}
