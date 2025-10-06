#include "lib/ioqp/IOQP_mcq_eval.h"
#include <iostream>

void IOQP_mcq_eval::evaluate(const std::string& response) {
    std::cout << "Evaluated " << response << " as per IOQP MCQ question." << std::endl;
}
