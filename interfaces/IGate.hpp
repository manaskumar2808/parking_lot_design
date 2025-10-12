#ifndef IGATE_HPP
#define IGATE_HPP

class IGate {
    int number;
public:
    IGate(int number) { this->number = number; }

    int getNumber() { return number; }
};

#endif