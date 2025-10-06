#include "lib/jee/JEE_mcq_eval.h"
#include <iostream>

void JEE_mcq_eval::evaluate(const std::string& response) {
    std::cout << "Evaluated " << response << " as per JEE MCQ question." << std::endl;
}
