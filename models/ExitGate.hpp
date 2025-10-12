#ifndef EXIT_GATE_HPP
#define EXIT_GATE_HPP

#include "../interfaces/IGate.hpp"

class ExitGate: public IGate {
public:
    ExitGate(int number);
};

#endif