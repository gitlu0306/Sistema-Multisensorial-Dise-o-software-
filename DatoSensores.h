#ifndef DATOSENSORES_H
#define DATOSENSORES_H

#include <string>
#include <ctime>
#include "ExcepcionSistema.h"

/**
 * @class DatoSensores
 * @brief Clase base que representa una lectura genérica registrada por un sensor.
 *
 * Almacena el valor medido, el identificador del sensor y la marca de tiempo
 * asociada a la lectura para ser compartidos con las clases derivadas.
 */
class DatoSensores {
protected:
    double dato;           ///< Valor numérico de la lectura del sensor.
    std::string idSensor;  ///< Identificador del sensor que genera el dato.
    time_t timestamp;      ///< Marca de tiempo (epoch) de la lectura.

public:
    /**
     * @brief Constructor de DatoSensores.
     * @param dato Valor de la lectura.
     * @param id Identificador del sensor.
     */
    DatoSensores(double dato, const std::string& id);

    /**
     * @brief Destructor virtual por defecto para permitir destrucción polimórfica.
     */
    virtual ~DatoSensores() = default;

    /**
     * @brief Obtiene el valor numérico de la lectura.
     * @return Valor almacenado en `dato`.
     */
    double getDato() const;

    /**
     * @brief Obtiene la marca de tiempo de la lectura.
     * @return Marca de tiempo (`time_t`).
     */
    time_t getTimestamp() const;

    /**
     * @brief Obtiene el identificador del sensor.
     * @return Cadena con el `idSensor`.
     */
    std::string getID() const;

    /**
     * @brief Actualiza la marca de tiempo de la lectura.
     * @param nuevoTimestamp Nueva marca de tiempo (`time_t`).
     */
    void setTimestamp(time_t nuevoTimestamp);
};

#endif