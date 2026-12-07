#ifndef TIMED_RESISTOR_CIRCUIT_H
#define TIMED_RESISTOR_CIRCUIT_H

#include "resistor_circuit.h"

class TimedResistorCircuit : public ResistorCircuit {
private:
    double time;

public:
    TimedResistorCircuit(double voltage = 0.0, double resistance = 1.0, double time = 0.0);
    ~TimedResistorCircuit() override;

    double getTime() const;
    void setTime(double t);

    double calculateWork() const;
    QString getInfo() const override;
};

#endif
