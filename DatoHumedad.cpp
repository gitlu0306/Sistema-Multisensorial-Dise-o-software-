#include "DatoHumedad.h"
#include <iostream>
using namespace std;

DatoHumedad::DatoHumedad(double dato, string id) {
    this->humedad = dato;
    cout << "Lectura de humedad registrada: " << dato << " en " << id << endl;
}