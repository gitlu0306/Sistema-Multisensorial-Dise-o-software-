#include "ExcepcionSistema.h"

using namespace std;

ExcepcionSistema::ExcepcionSistema(const string& mensaje)
    : mensaje(mensaje) {
}

const char* ExcepcionSistema::what() const noexcept {
    return mensaje.c_str();
}