#ifndef CLINICA_H
#define CLINICA_H
#include <string>
#include "Farmacia.h"
using namespace std;

class Clinica {
private:
    string nombreClinica;
    Farmacia* farmaciaInterna; 
public:
    Clinica(string n, string sucursalFarmacia) {
        nombreClinica = n;
        farmaciaInterna = new Farmacia(sucursalFarmacia); 
    }
    ~Clinica() {
        delete farmaciaInterna; 
    }
    string getNombreClinica() { return nombreClinica; }
    void setNombreClinica(string n) { nombreClinica = n; }
};
#endif