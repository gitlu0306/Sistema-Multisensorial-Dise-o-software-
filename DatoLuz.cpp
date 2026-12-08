#include "DatoLuz.h"
#include <iostream>
using namespace std;

DatoLuz::DatoLuz(double dato, string id) {
    this->luz = dato;
    cout << "Lectura de luz registrada: " << dato << " en " << id << endl;
}