#include "lib/gate/GATE_mcq_eval.h"
#include <iostream>

void GATE_mcq_eval::evaluate(const std::string& response) {
    std::cout << "Evaluated " << response << " as per GATE MCQ question." << std::endl;
}
