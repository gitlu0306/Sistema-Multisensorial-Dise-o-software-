#include "Camara.h"
#include <iostream>

using namespace std;

Camara::Camara(int num) : numCamara(num) {
    
    if (num <= 0) {
        throw ExcepcionSistema("El numero de camara debe ser un entero positivo.");
    }
    cout << "[Camara] Camara base " << this->numCamara << " configurada." << endl;
}

int Camara::getNumCamara() const {
    return this->numCamara;
}

void Camara::getImagen() const {
    cout << "[Camara] Capturando imagen generica desde camara " << this->numCamara << "..." << endl;
}