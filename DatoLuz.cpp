#include "DatoLuz.h"
#include <iostream>

using namespace std;

DatoLuz::DatoLuz(double dato, const string& id, const string& unidad)
    : DatoSensores(dato, id), unidad(unidad) {
    cout << "[DatoLuz] Lectura de luz registrada: "
         << dato << " " << this->unidad << " en " << id << endl;
}

string DatoLuz::getUnidad() const {
    return unidad;
}