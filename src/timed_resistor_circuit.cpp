#include "timed_resistor_circuit.h"

TimedResistorCircuit::TimedResistorCircuit(double voltage, double resistance, double time)
    : ResistorCircuit(voltage, resistance), time(time) {
    if (this->time < 0.0) {
        this->time = 0.0;
    }
}

TimedResistorCircuit::~TimedResistorCircuit() {
}

double TimedResistorCircuit::getTime() const {
    return time;
}

void TimedResistorCircuit::setTime(double t) {
    if (t >= 0.0) {
        time = t;
    }
}

double TimedResistorCircuit::calculateWork() const {
    double current = calculateCurrent();
    return voltage * current * time;
}

QString TimedResistorCircuit::getInfo() const {
    return QString("Напряжение: %1 В | Сопротивление: %2 Ом | Ток: %3 А | Время: %4 с | Работа: %5 Дж")
        .arg(voltage, 0, 'f', 2)
        .arg(resistance, 0, 'f', 2)
        .arg(calculateCurrent(), 0, 'f', 4)
        .arg(time, 0, 'f', 2)
        .arg(calculateWork(), 0, 'f', 2);
}
