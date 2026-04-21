#ifndef FARMACIA_H
#define FARMACIA_H
#include <string>
#include <vector>
#include "Medicamento.h"
using namespace std;

class Farmacia {
private:
    string sucursal;
    vector<Medicamento*> inventario; 
public:
    Farmacia(string s) { sucursal = s; }
    ~Farmacia() {} 
    string getSucursal() { return sucursal; }
    void setSucursal(string s) { sucursal = s; }
    
    void agregarMedicamento(Medicamento* m) {
        inventario.push_back(m);
    }
};
#endif