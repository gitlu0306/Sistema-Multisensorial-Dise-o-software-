#include "CamaraRGB.h"
#include <iostream>

using namespace std;

CamaraRGB::CamaraRGB(int num) : Camara(num) {
    // Corregida la errata del mensaje anterior y delegada la inicialización a Camara
    cout << "[CamaraRGB] Camara RGB numero " << this->numCamara << " inicializada." << endl;
}

void CamaraRGB::getImagen() const {
    cout << "[CamaraRGB] Capturando imagen RGB en camara " << this->numCamara << "..." << endl;
}
