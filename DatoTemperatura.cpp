#include "DatoTemperatura.h"
#include <iostream>

using namespace std;

DatoTemperatura::DatoTemperatura(double dato, const string& id, const string& unidad)
    : DatoSensores(dato, id), unidad(unidad) {
    // Se delega en DatoSensores la inicialización de dato, idSensor y timestamp
    cout << "[DatoTemperatura] Lectura de temperatura registrada: "
         << dato << " " << this->unidad << " en " << id << endl;
}

string DatoTemperatura::getUnidad() const {
    return unidad;
}