#include "DatoHumedad.h"
#include <iostream>

using namespace std;

DatoHumedad::DatoHumedad(double dato, const string& id, const string& unidad)
    : DatoSensores(dato, id), unidad(unidad) {
    cout << "[DatoHumedad] Lectura de humedad registrada: "
         << dato << " " << this->unidad << " en " << id << endl;
}

string DatoHumedad::getUnidad() const {
    return unidad;
}