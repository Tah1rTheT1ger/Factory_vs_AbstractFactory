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

    // GATE
    auto gateFactory = std::make_unique<GATEFactory>();
    gateFactory->createMcqEvaluator()->evaluate(gateResponses[0]);
    gateFactory->createFillinEvaluator()->evaluate(gateResponses[1]);
    gateFactory->createEssayEvaluator()->evaluate(gateResponses[2]);
    gateFactory->createTrueFalseEvaluator()->evaluate(gateResponses[3]);
    gateFactory->createMatrixMatchingEvaluator()->evaluate(gateResponses[4]);

    // JEE
    auto jeeFactory = std::make_unique<JEEFactory>();
    jeeFactory->createMcqEvaluator()->evaluate(jeeResponses[0]);
    jeeFactory->createFillinEvaluator()->evaluate(jeeResponses[1]);
    jeeFactory->createEssayEvaluator()->evaluate(jeeResponses[2]);
    jeeFactory->createTrueFalseEvaluator()->evaluate(jeeResponses[3]);
    jeeFactory->createMatrixMatchingEvaluator()->evaluate(jeeResponses[4]);

    return 0;
}
