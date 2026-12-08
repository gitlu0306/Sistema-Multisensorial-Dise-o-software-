#include "Empleado.h"
#include "ExcepcionSistema.h"
#include <iostream>

using namespace std;

//Añadimos excepciones al crear un objeto empleado

Empleado::Empleado(int id, const string& nif, time_t timestamp) {
    if (id <= 0) {
        throw ExcepcionSistema("El ID del empleado debe ser un numero positivo.");
    }
    if (nif.empty()) {
        throw ExcepcionSistema("El NIF del empleado no puede estar vacio.");
    }

    this->empleadoID = id;
    this->empleadoNIF = nif;
    this->timestamp = timestamp;
    cout << "Empleado ID: " << id << " creado." << endl;
}

int Empleado::getID() const {
    return empleadoID;
}

string Empleado::getNIF() const {
    return empleadoNIF;
}

time_t Empleado::getTimestamp() const {
    return timestamp;
}

void Empleado::setTimestamp(time_t tiempoActual) {
    this->timestamp = tiempoActual;
}

bool Empleado::operator<(const Empleado& otro) const {
    return this->empleadoID < otro.empleadoID;
}