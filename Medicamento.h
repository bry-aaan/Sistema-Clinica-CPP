#ifndef MEDICAMENTO_H
#define MEDICAMENTO_H
#include <string>
using namespace std;

class Medicamento {
protected:
    string nombre;
    double precio;
public:
    Medicamento(string n, double p) { nombre = n; precio = p; }
    virtual ~Medicamento() {}
    string getNombre() { return nombre; }
    void setNombre(string n) { nombre = n; }
    double getPrecio() { return precio; }
    void setPrecio(double p) { precio = p; }
};
#endif