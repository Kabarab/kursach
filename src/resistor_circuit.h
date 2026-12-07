#ifndef RESISTOR_CIRCUIT_H
#define RESISTOR_CIRCUIT_H

#include <QString>

class ResistorCircuit {
protected:
    double voltage;
    double resistance;

public:
    ResistorCircuit(double voltage = 0.0, double resistance = 1.0);
    virtual ~ResistorCircuit();

    double getVoltage() const;
    double getResistance() const;
    void setVoltage(double v);
    void setResistance(double r);

    double calculateCurrent() const;
    virtual QString getInfo() const;
};

#endif
