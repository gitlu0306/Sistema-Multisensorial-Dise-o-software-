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

/**
 * @class BaseDeDatos
 * @brief Gestiona el almacenamiento en memoria de empleados, lecturas de sensores y capturas de cámara.
 *
 * Centraliza las colecciones del sistema multisensorial y valida operaciones
 * críticas lanzando `ExcepcionSistema` cuando se detectan datos inválidos o duplicados.
 */
class BaseDeDatos {
    private:
        set<Empleado> listaEmpleados;        ///< Conjunto ordenado y sin duplicados de empleados (por ID).
        vector<DatoSensores> listaDatos;     ///< Secuencia de lecturas registradas de sensores.
        vector<Camara> listaImagenes;        ///< Secuencia de imágenes o capturas de cámara.

    public:
        /**
         * @brief Constructor por defecto.
         */
        BaseDeDatos() = default;

        /**
         * @brief Constructor que inicializa la base de datos con un conjunto de empleados.
         * @param listaEmpleados Conjunto inicial de empleados (`std::set<Empleado>`).
         */
        explicit BaseDeDatos(const set<Empleado>& listaEmpleados);

        /**
         * @brief Constructor alternativo a partir de un vector de empleados.
         * @param listaEmpleados Vector de empleados para poblar la base de datos.
         */
        explicit BaseDeDatos(const vector<Empleado>& listaEmpleados);

        /**
         * @brief Comprueba si existe un empleado con el ID indicado y si coincide su NIF.
         * @param id Identificador del empleado (debe ser positivo).
         * @param nif NIF del empleado (no puede estar vacío).
         * @return `true` si el ID existe y el NIF coincide; `false` en caso contrario.
         * @throws ExcepcionSistema Si `id <= 0` o `nif` está vacío.
         */
        bool validarEmpleado(int id, const string& nif) const;

        /**
         * @brief Registra un nuevo empleado en el sistema con `timestamp` inicializado a `0`.
         * @param id Identificador numérico positivo del nuevo empleado.
         * @param nif NIF no vacío del nuevo empleado.
         * @throws ExcepcionSistema Si los datos son inválidos o ya existe un empleado con ese ID.
         */
        void crearEmpleado(int id, const string& nif);

        /**
         * @brief Almacena una lectura de sensor en `listaDatos`.
         * @param dato Lectura de sensor a registrar.
         */
        void guardarDato(const DatoSensores& dato);

        /**
         * @brief Recupera punteros a los datos registrados en la última hora.
         * @return Vector de punteros a `DatoSensores` correspondientes a la última hora.
         */
        vector<DatoSensores*> getDatosUltimaHora() const;

        /**
         * @brief Recupera punteros a los datos asociados a un sensor concreto.
         * @param idSensor Identificador del sensor a consultar.
         * @return Vector de punteros a `DatoSensores` del sensor indicado.
         */
        vector<DatoSensores*> getDatos(const string& idSensor) const;
};

#endif