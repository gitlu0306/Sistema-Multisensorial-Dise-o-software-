#include "DatoTemperatura.h"
#include <iostream>
using namespace std;

DatoTemperatura::DatoTemperatura(double dato, string id) {
    this->Temperatura = dato;
    cout << "Lectura de temperatura registrada: " << dato << " en " << id << endl;
}