#include <iostream>
#include "Clinica.h"
#include "Farmacia.h"
#include "Medico.h"
#include "Receta.h"
#include "Antibiotico.h"
#include "Medicamento.h"

using namespace std;

int main() {
    // Probando Asociación
    Medico doc("Perez");
    Receta receta1("Amoxicilina 500mg cada 8 horas");
    doc.emitirReceta(&receta1);

    // Probando Composición
    Clinica miClinica("San Juan", "Sucursal Centro");
    cout << "La clinica " << miClinica.getNombreClinica() << " abrio sus puertas." << endl;

    // Probando Herencia
    Medicamento paracetamol("Paracetamol", 2.50);
    Antibiotico amoxicilina("Amoxicilina", 15.00, "500mg");

    cout << "Medicamento registrado: " << paracetamol.getNombre() << " a $" << paracetamol.getPrecio() << endl;
    cout << "Antibiotico registrado: " << amoxicilina.getNombre() << " - Dosis de " << amoxicilina.getDosis() << endl;

    return 0;
}