#ifndef EMPLEADO_H
#define EMPLEADO_H

#include <string>
#include <ctime>

using namespace std;

/**
 * @class Empleado
 * @brief Representa a un empleado registrado en el sistema multisensorial.
 *
 * Almacena su identificador numérico, su NIF y la marca de tiempo (`timestamp`)
 * correspondiente a su último acceso al sistema. Define `operator<` para
 * ordenarse y evitar duplicados por ID dentro de contenedores como `std::set`.
 */
class Empleado {
    private:
        int empleadoID;       ///< Identificador numérico único del empleado.
        string empleadoNIF;   ///< Documento NIF del empleado.
        time_t timestamp;     ///< Fecha/hora (epoch) del último acceso al sistema.

    public:
        /**
         * @brief Constructor de Empleado con validación de datos iniciales.
         * @param id Identificador numérico positivo del empleado.
         * @param nif NIF no vacío del empleado.
         * @param timestamp Marca de tiempo inicial (`0` si aún no ha accedido).
         * @throws ExcepcionSistema Si `id <= 0` o `nif` está vacío.
         */
        Empleado(int id, const string& nif, time_t timestamp);

        /**
         * @brief Obtiene el identificador del empleado.
         * @return Identificador numérico (`empleadoID`).
         */
        int getID() const;

        /**
         * @brief Obtiene el NIF del empleado.
         * @return Cadena con el NIF (`empleadoNIF`).
         */
        string getNIF() const;

        /**
         * @brief Obtiene la marca de tiempo del último acceso.
         * @return Marca de tiempo (`time_t`).
         */
        time_t getTimestamp() const;

        /**
         * @brief Actualiza la marca de tiempo del último acceso.
         * @param tiempoActual Nueva marca de tiempo (`time_t`) a registrar.
         */
        void setTimestamp(time_t tiempoActual);

        /**
         * @brief Compara dos empleados por `empleadoID` para ordenación estricta.
         * @param otro Otro objeto `Empleado` con el que comparar.
         * @return `true` si este empleado tiene un ID menor que `otro`.
         */
        bool operator<(const Empleado& otro) const;
};

#endif