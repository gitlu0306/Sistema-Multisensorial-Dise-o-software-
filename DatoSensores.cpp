#include "DatoSensores.h"
#include <iostream>

using namespace std;

DatoSensores::DatoSensores(double dato, const string& id)
    : dato(dato), idSensor(id), timestamp(0) {

    if (id.empty()) {
        throw ExcepcionSistema("El identificador del sensor no puede estar vacio.");
    }
    
    cout << "[DatoSensores] Dato base registrado para el sensor '"
              << this->idSensor << "' (valor: " << this->dato << ")." << std::endl;
}

double DatoSensores::getDato() const {
    return this->dato;
}

time_t DatoSensores::getTimestamp() const {
    return this->timestamp;
}

string DatoSensores::getID() const {
    return this->idSensor;
}

void DatoSensores::setTimestamp(time_t nuevoTimestamp) {
    this->timestamp = nuevoTimestamp;
}