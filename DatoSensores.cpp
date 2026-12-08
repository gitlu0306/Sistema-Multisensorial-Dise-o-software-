#include "DatoSensores.h"
#include <iostream>
using namespace std;

DatoSensores::DatoSensores(double dato, string id) {
    this->dato = dato;
    this->idSensor = id;
    this->timestamp = 0;
    cout << "Dato base de sensor registrado (" << id << ")." << endl;
}

DatoSensores::~DatoSensores() {
}

double DatoSensores::getDato() {
    return 0.0;
}

time_t DatoSensores::getTimestamp() {
    return 0;
}

string DatoSensores::getID() {
    return "";
}