#include "factories/GATEFactory.h"
#include "factories/JEEFactory.h"
#include "factories/IOQPFactory.h"
#include <vector>
#include <string>
#include <memory>

int main() {
    std::vector<std::string> gateResponses = {
        "Gate MCQ Answer", "Gate Fill-in Answer",
        "Gate Essay Answer", "Gate TF Answer"
    };
    std::vector<std::string> jeeResponses = {
        "JEE MCQ Answer", "JEE Fill-in Answer",
        "JEE Essay Answer", "JEE TF Answer"
    };
    std::vector<std::string> ioqpResponses = {
        "IOQP MCQ Answer", "IOQP Fill-in Answer",
        "IOQP Essay Answer", "IOQP TF Answer"
    };

    // GATE
    auto gateFactory = std::make_unique<GATEFactory>();
    gateFactory->createMcqEvaluator()->evaluate(gateResponses[0]);
    gateFactory->createFillinEvaluator()->evaluate(gateResponses[1]);
    gateFactory->createEssayEvaluator()->evaluate(gateResponses[2]);
    gateFactory->createTrueFalseEvaluator()->evaluate(gateResponses[3]);

    // JEE
    auto jeeFactory = std::make_unique<JEEFactory>();
    jeeFactory->createMcqEvaluator()->evaluate(jeeResponses[0]);
    jeeFactory->createFillinEvaluator()->evaluate(jeeResponses[1]);
    jeeFactory->createEssayEvaluator()->evaluate(jeeResponses[2]);
    jeeFactory->createTrueFalseEvaluator()->evaluate(jeeResponses[3]);

    // IOQP
    auto ioqpFactory = std::make_unique<IOQPFactory>();
    ioqpFactory->createMcqEvaluator()->evaluate(ioqpResponses[0]);
    ioqpFactory->createFillinEvaluator()->evaluate(ioqpResponses[1]);
    ioqpFactory->createEssayEvaluator()->evaluate(ioqpResponses[2]);
    ioqpFactory->createTrueFalseEvaluator()->evaluate(ioqpResponses[3]);

    return 0;
}
