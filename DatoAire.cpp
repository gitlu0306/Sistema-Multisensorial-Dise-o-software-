#include "DatoAire.h"
#include <iostream>
using namespace std;

DatoAire::DatoAire(double dato, string id) {
    this->aire = dato;
    cout << "Lectura de calidad de aire registrada: " << dato << " en " << id << endl;
}