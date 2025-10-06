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

    // GATE Factory
    auto gateFactory = std::make_unique<GATEFactory>();
    gateFactory->createEvaluator("mcq")->evaluate(gateResponses[0]);
    gateFactory->createEvaluator("fillin")->evaluate(gateResponses[1]);
    gateFactory->createEvaluator("essay")->evaluate(gateResponses[2]);
    gateFactory->createEvaluator("truefalse")->evaluate(gateResponses[3]);

    // JEE Factory
    auto jeeFactory = std::make_unique<JEEFactory>();
    jeeFactory->createEvaluator("mcq")->evaluate(jeeResponses[0]);
    jeeFactory->createEvaluator("fillin")->evaluate(jeeResponses[1]);
    jeeFactory->createEvaluator("essay")->evaluate(jeeResponses[2]);
    jeeFactory->createEvaluator("truefalse")->evaluate(jeeResponses[3]);

    // IOQP Factory
    auto ioqpFactory = std::make_unique<IOQPFactory>();
    ioqpFactory->createEvaluator("mcq")->evaluate(ioqpResponses[0]);
    ioqpFactory->createEvaluator("fillin")->evaluate(ioqpResponses[1]);
    ioqpFactory->createEvaluator("essay")->evaluate(ioqpResponses[2]);
    ioqpFactory->createEvaluator("truefalse")->evaluate(ioqpResponses[3]);

    return 0;
}
