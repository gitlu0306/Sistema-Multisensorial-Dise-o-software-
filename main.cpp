#include "Empleado.h"
#include "BaseDeDatos.h"
#include "DatoTemperatura.h"
#include "CamaraRGB.h"
#include "ExcepcionSistema.h"
#include <iostream>
#include <new>

using namespace std;

/**
 * @brief Función intermedia que valida un empleado en la base de datos y relanza si falla.
 * @param bd Referencia a la base de datos.
 * @param id Identificador del empleado a validar.
 * @param nif NIF del empleado a validar.
 * @throws ExcepcionSistema Relanza la excepción lanzada por `BaseDeDatos::validarEmpleado`.
 */
void validarEmpleadoConRegistro(const BaseDeDatos& bd, int id, const string& nif) {
    try {
        bool valido = bd.validarEmpleado(id, nif);
        cout << "[Intermedia] Resultado validacion empleado " << id << ": "
             << (valido ? "OK" : "Credenciales incorrectas") << endl;
    } catch (const ExcepcionSistema& e) {
        cerr << "[Intermedia - Relanzamiento] Error detectado en BaseDeDatos: " << e.what() << endl;
        throw; // Relanza la misma excepción hacia el bloque superior
    }
}

int main() {
    cout << "=== PRUEBAS DE EXCEPCIONES DEL SISTEMA (EJERCICIO 1) ===" << endl;

    BaseDeDatos bd;

    // Caso normal: crear un empleado válido y comprobar que se valida bien
    try {
        cout << "\n[Caso normal] Registrando y validando empleado ID 1..." << endl;
        bd.crearEmpleado(1, "12345678A");
        bool validacionOk = bd.validarEmpleado(1, "12345678A");
        cout << "[Caso normal] Validacion correcta: " << (validacionOk ? "Si" : "No") << endl;
    } catch (const ExcepcionSistema& e) {
        cerr << "[Error inesperado en caso normal] " << e.what() << endl;
    }

    // 1) Try-catch simple: excepción directa en el constructor de Empleado (NIF vacío)
    try {
        cout << "\n[Caso 1] Creando Empleado con NIF vacio..." << endl;
        Empleado empInvalido(10, "", 0);
    } catch (const ExcepcionSistema& e) {
        cerr << "[Catch simple - Empleado] " << e.what() << endl;
    }

    // 2) Try-catch simple: excepción en BaseDeDatos::crearEmpleado (ID duplicado)
    try {
        cout << "\n[Caso 2] Intentando registrar un empleado con ID duplicado (ID 1)..." << endl;
        bd.crearEmpleado(1, "87654321B"); // Ya existe el ID 1 del caso normal
    } catch (const ExcepcionSistema& e) {
        cerr << "[Catch simple - BaseDeDatos::crearEmpleado] " << e.what() << endl;
    }

    // 3) Relanzamiento (throw;) + bloque try-catch con varios catch (BaseDeDatos::validarEmpleado)
    try {
        cout << "\n[Caso 3] Validando empleado con datos invalidos mediante funcion intermedia..." << endl;
        validarEmpleadoConRegistro(bd, -3, "12345678A"); // Lanza en BaseDeDatos y relanza con throw;
    } catch (const ExcepcionSistema& e) {
        cerr << "[Varios catch - ExcepcionSistema] " << e.what() << endl;
    } catch (const bad_alloc& e) {
        cerr << "[Varios catch - bad_alloc] " << e.what() << endl;
    } catch (const exception& e) {
        cerr << "[Varios catch - std::exception] " << e.what() << endl;
    } catch (...) {
        cerr << "[Varios catch - ...] Error desconocido." << endl;
    }

    // 4) Excepciones en DatoSensores (via DatoTemperatura) y Camara (via CamaraRGB)
    try {
        cout << "\n[Caso 4a] Creando DatoTemperatura con ID de sensor vacio..." << endl;
        DatoTemperatura tempError(24.5, "");
    } catch (const ExcepcionSistema& e) {
        cerr << "[Catch - DatoSensores/DatoTemperatura] " << e.what() << endl;
    }

    try {
        cout << "\n[Caso 4b] Creando CamaraRGB con numero <= 0..." << endl;
        CamaraRGB camError(0);
    } catch (const ExcepcionSistema& e) {
        cerr << "[Catch - Camara/CamaraRGB] " << e.what() << endl;
    }

    // 5) Bloque try-catch con varios catch probando std::bad_alloc con new
    try {
        cout << "\n[Caso 5] Probando reserva excesiva de memoria con new (bad_alloc)..." << endl;
        size_t tamExcesivo = static_cast<size_t>(-1);
        int* bloque = new int[tamExcesivo];
        delete[] bloque;
    } catch (const ExcepcionSistema& e) {
        cerr << "[Varios catch - ExcepcionSistema] " << e.what() << endl;
    } catch (const bad_alloc& e) {
        cerr << "[Varios catch - bad_alloc] Fallo al asignar memoria con new: " << e.what() << endl;
    } catch (const exception& e) {
        cerr << "[Varios catch - std::exception] " << e.what() << endl;
    } catch (...) {
        cerr << "[Varios catch - ...] Error inesperado." << endl;
    }

    cout << "\n=== FIN DE PRUEBAS DE EXCEPCIONES ===" << endl;
    return 0;
}