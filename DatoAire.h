#ifndef AIRE_H
#define AIRE_H

#include "DatoSensores.h"
#include <string>

/**
 * @class DatoAire
 * @brief Representa una lectura de calidad del aire derivada de `DatoSensores`.
 *
 * Hereda de `DatoSensores` para reutilizar el valor registrado, el identificador
 * del sensor y la marca de tiempo de la lectura.
 */
class DatoAire : public DatoSensores {
    private:
        std::string unidad; ///< Unidad de medida de calidad del aire (por ejemplo, "ppm").

    public:
        /**
         * @brief Constructor de DatoAire.
         * @param dato Valor numérico de calidad del aire registrado.
         * @param id Identificador del sensor de aire.
         * @param unidad Unidad de medida por defecto ("ppm").
         */
        DatoAire(double dato, const std::string& id, const std::string& unidad = "ppm");

        /**
         * @brief Obtiene la unidad de medida de la lectura.
         * @return Cadena con la unidad de calidad del aire.
         */
        std::string getUnidad() const;
};

#endif