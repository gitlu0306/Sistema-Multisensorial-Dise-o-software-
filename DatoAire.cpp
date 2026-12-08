#include "DatoAire.h"
#include <iostream>

using namespace std;

DatoAire::DatoAire(double dato, const string& id, const string& unidad)
    : DatoSensores(dato, id), unidad(unidad) {
    cout << "[DatoAire] Lectura de calidad de aire registrada: "
         << dato << " " << this->unidad << " en " << id << endl;
}

string DatoAire::getUnidad() const {
    return unidad;
}