#include "Camara.h"
#include <iostream>
using namespace std;

Camara::Camara(int num) {
    this->numCamara = num;
    cout << "Camara base " << num << " configurada." << endl;
}

Camara::~Camara() {
}

int Camara::getNumCamara() const {
    return 0;
}

void Camara::getImagen() const {
    cout << "Capturando imagen genérica..." << endl;
}