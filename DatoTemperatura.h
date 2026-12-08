#ifndef TEMPERATURA_H
#define TEMPERATURA_H

#include "DatoSensores.h"
#include <string>

/**
 * @class DatoTemperatura
 * @brief Representa una lectura específica de temperatura derivada de `DatoSensores`.
 *
 * Hereda de `DatoSensores` para reutilizar el valor medido, el identificador
 * del sensor y la marca de tiempo de la lectura.
 */
class DatoTemperatura : public DatoSensores {
    private:
        std::string unidad; ///< Unidad de medida de la temperatura (por ejemplo, "C").

    public:
        /**
         * @brief Constructor de DatoTemperatura.
         * @param dato Valor numérico de la temperatura registrada.
         * @param id Identificador del sensor de temperatura.
         * @param unidad Unidad de medida por defecto ("C").
         */
        DatoTemperatura(double dato, const std::string& id, const std::string& unidad = "C");

        /**
         * @brief Obtiene la unidad de medida de la lectura.
         * @return Cadena con la unidad de temperatura.
         */
        std::string getUnidad() const;
};

#endif