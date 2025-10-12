#ifndef ENTRY_GATE_HPP
#define ENTRY_GATE_HPP

#include "../interfaces/IGate.hpp"

class EntryGate: public IGate {
public:
    EntryGate(int number);
};

#endif