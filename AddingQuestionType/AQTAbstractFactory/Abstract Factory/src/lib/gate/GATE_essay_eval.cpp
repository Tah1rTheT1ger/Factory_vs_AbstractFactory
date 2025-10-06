#include "lib/gate/GATE_essay_eval.h"
#include <iostream>

void GATE_essay_eval::evaluate(const std::string& response) {
    std::cout << "Evaluated " << response << " as per GATE Essay question." << std::endl;
}
