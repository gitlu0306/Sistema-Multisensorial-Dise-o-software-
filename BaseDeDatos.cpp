#include "BaseDeDatos.h"
#include <iostream>
#include <ctime>

using namespace std;

//============== CONSTRUCTOR =================
//Cambiamos la lista de empleados por el set.
BaseDeDatos::BaseDeDatos(const set<Empleado>& listaEmpleados) {
    this->listaEmpleados = listaEmpleados;
    cout << "[BaseDeDatos] Base de datos conectada e inicializada." << endl;
}

//============= METODOS EMPLEADO =================

bool BaseDeDatos::validarEmpleado(int id, const string& nif) const {
    cout << "[BaseDeDatos] Consultando validacion de empleado..." << endl;
    if (id <= 0 || nif.empty()) {
        throw ExcepcionSistema("ID o NIF no valido al validar empleado.");
    }

    for (const auto& emp : listaEmpleados) {
        if (emp.getID() == id) {
            return emp.getNIF() == nif;
        }
    }

    return false;

    /*Aqui no hay excepción, pues es un caso de flujo normal
    no un fallo del sistema como tal. Se manejará el false como
    un caso de inexistencia del empleado o equivocaciones*/
}

void BaseDeDatos::crearEmpleado(int id, const string& nif) {
    cout << "[BaseDeDatos] Registrando nuevo empleado..." << endl;
    // El constructor de Empleado ya valida que id > 0 y timestamp esta a 0 ya que aun no inicia
    Empleado nuevo(id, nif, 0);

    auto resultado = listaEmpleados.insert(nuevo);
    /* "resultado" es un tipo de dato que devuelve el set al usar
    .insert. Este dato consta de 2 campos para comprobar si
    su inserción a sido correcta o ya habia algun duplicado*/
    if (!resultado.second) {
        /* Si el segundo campo, que nos confirma si se ha añadido
        correctamente, es falso, su contrario sera true, por lo
        que entraria en el if*/
        throw ExcepcionSistema("Ya existe un empleado registrado con ese ID.");
    }
}

//============== METODOS DATOS DE SENSORES ==================
void BaseDeDatos::guardarDato(const DatoSensores& dato) {
    cout << "[BaseDeDatos] Guardando dato de sensor en el sistema..." << endl;
    listaDatos.push_back(dato);
}

vector<DatoSensores*> BaseDeDatos::getDatosUltimaHora() const {
    cout << "[BaseDeDatos] Obteniendo datos de la ultima hora..." << endl;
    return vector<DatoSensores*>();
}

vector<DatoSensores*> BaseDeDatos::getDatos(const string& idSensor) const {
    cout << "[BaseDeDatos] Obteniendo datos del sensor: " << idSensor << endl;
    return vector<DatoSensores*>();
}