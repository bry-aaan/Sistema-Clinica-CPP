#ifndef RECETA_H
#define RECETA_H
#include <string>
using namespace std;

class Receta {
private:
    string descripcion;
public:
    Receta(string desc) { descripcion = desc; }
    ~Receta() {}
    string getDescripcion() { return descripcion; }
    void setDescripcion(string desc) { descripcion = desc; }
};
#endif