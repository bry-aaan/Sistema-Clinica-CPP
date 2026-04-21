#ifndef ANTIBIOTICO_H
#define ANTIBIOTICO_H
#include "Medicamento.h"

class Antibiotico : public Medicamento {
private:
    string dosis;
public:
    Antibiotico(string n, double p, string d) : Medicamento(n, p) { dosis = d; }
    ~Antibiotico() {}
    string getDosis() { return dosis; }
    void setDosis(string d) { dosis = d; }
};
#endif