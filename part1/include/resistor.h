#pragma once  // include guard

#include <string>

class Resistor {
   private:
    double _resistance;
    std::string _name;

   public:
    // Default Constructor
    Resistor(const double resistance, const std::string& name);

    // getter resistance
    double Resistance() const {
        return _resistance;
    }
    // getter name
    std::string Name() const {
        return _name;
    }
    // setter name
    void SetName(std::string name) {
        _name = name;
    }

    // calculate current
    double Current(double voltage) const {
        return voltage / _resistance;
    }

    // copy
    Resistor Copy(Resistor original) const {
        return original;
    }
};
