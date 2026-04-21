#ifndef MEDICO_H
#define MEDICO_H
#include <string>
#include <iostream>
#include "Receta.h"
using namespace std;

class Medico {
private:
    string nombreDoc;
public:
    Medico(string n) { nombreDoc = n; }
    ~Medico() {}
    string getNombreDoc() { return nombreDoc; }
    void setNombreDoc(string n) { nombreDoc = n; }
    
    void emitirReceta(Receta* r) {
        cout << "El Dr. " << nombreDoc << " ha emitido la receta: " << r->getDescripcion() << endl;
    }
};
#endif