#include "CamaraTermica.h"
#include <iostream>

using namespace std;

CamaraTermica::CamaraTermica(int num) : Camara(num) {
    // numCamara queda inicializado a través del constructor de Camara
    cout << "[CamaraTermica] Camara termica numero " << this->numCamara << " inicializada." << endl;
}

void CamaraTermica::getImagen() const {
    cout << "[CamaraTermica] Capturando imagen termica en camara " << this->numCamara << "..." << endl;
}