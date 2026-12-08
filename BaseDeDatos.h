#ifndef BASEDATOS_H
#define BASEDATOS_H

#include "Empleado.h"
#include "DatoSensores.h"
#include "Camara.h"
#include "ExcepcionSistema.h"
#include <string>
#include <vector>
#include <set>

using namespace std;

class BaseDeDatos {
    private:
        set<Empleado> listaEmpleados;
        vector<DatoSensores> listaDatos;
        vector<Camara> listaImagenes;

    public:
        BaseDeDatos() = default;
        explicit BaseDeDatos(const set<Empleado>& listaEmpleados);
        explicit BaseDeDatos(const vector<Empleado>& listaEmpleados);

        bool validarEmpleado(int id, const string& nif) const;
        void crearEmpleado(int id, const string& nif);
        void guardarDato(const DatoSensores& dato);
        vector<DatoSensores*> getDatosUltimaHora() const;
        vector<DatoSensores*> getDatos(const string& idSensor) const;
};

#endif