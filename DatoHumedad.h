#ifndef HUMEDAD_H
#define HUMEDAD_H

#include "DatoSensores.h"
#include <string>

/**
 * @class DatoHumedad
 * @brief Representa una lectura de humedad derivada de `DatoSensores`.
 *
 * Hereda de `DatoSensores` para reutilizar el valor registrado, el identificador
 * del sensor y la marca de tiempo de la lectura.
 */
class DatoHumedad : public DatoSensores {
    private:
        std::string unidad; ///< Unidad de medida de la humedad (por ejemplo, "%").

    public:
        /**
         * @brief Constructor de DatoHumedad.
         * @param dato Valor numérico de la humedad registrada.
         * @param id Identificador del sensor de humedad.
         * @param unidad Unidad de medida por defecto ("%").
         */
        DatoHumedad(double dato, const std::string& id, const std::string& unidad = "%");

        /**
         * @brief Obtiene la unidad de medida de la lectura.
         * @return Cadena con la unidad de humedad.
         */
        std::string getUnidad() const;
};

#endif