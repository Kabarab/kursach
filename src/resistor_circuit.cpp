#include "resistor_circuit.h"
#include <stdexcept>

ResistorCircuit::ResistorCircuit(double voltage, double resistance)
    : voltage(voltage), resistance(resistance) {
    if (resistance <= 0.0) {
        this->resistance = 1.0;
    }
}

ResistorCircuit::~ResistorCircuit() {
}

double ResistorCircuit::getVoltage() const {
    return voltage;
}

double ResistorCircuit::getResistance() const {
    return resistance;
}

void ResistorCircuit::setVoltage(double v) {
    voltage = v;
}

void ResistorCircuit::setResistance(double r) {
    if (r > 0.0) {
        resistance = r;
    }
}

double ResistorCircuit::calculateCurrent() const {
    if (resistance <= 0.0) {
        return 0.0;
    }
    return voltage / resistance;
}

QString ResistorCircuit::getInfo() const {
    return QString("Напряжение: %1 В | Сопротивление: %2 Ом | Ток: %3 А")
        .arg(voltage, 0, 'f', 2)
        .arg(resistance, 0, 'f', 2)
        .arg(calculateCurrent(), 0, 'f', 4);
}
