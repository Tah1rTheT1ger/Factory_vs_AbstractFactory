#include "lib/gate/GATE_truefalse_eval.h"
#include <iostream>

void GATE_truefalse_eval::evaluate(const std::string& response) {
    std::cout << "Evaluated " << response << " as per GATE True/False question." << std::endl;
}
