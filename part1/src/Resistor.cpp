#include "../include/resistor.h"

#include <stdexcept>

using namespace std;

Resistor::Resistor(const double resistance, const string& name) : _resistance{resistance}, _name{name} {
    if (resistance <= 0.0) {
        throw std::invalid_argument("Resistance must be bigger than Zero!");
    }
}
