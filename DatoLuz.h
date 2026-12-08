#ifndef LUZ_H
#define LUZ_H

#include "DatoSensores.h"
#include <string>

/**
 * @class DatoLuz
 * @brief Representa una lectura de nivel de luz derivada de `DatoSensores`.
 *
 * Hereda de `DatoSensores` para reutilizar el valor registrado, el identificador
 * del sensor y la marca de tiempo de la lectura.
 */
class DatoLuz : public DatoSensores {
    private:
        std::string unidad; ///< Unidad de medida de la luz (por ejemplo, "lux").

    public:
        /**
         * @brief Constructor de DatoLuz.
         * @param dato Valor numérico de la luminosidad registrada.
         * @param id Identificador del sensor de luz.
         * @param unidad Unidad de medida por defecto ("lux").
         */
        DatoLuz(double dato, const std::string& id, const std::string& unidad = "lux");

        /**
         * @brief Obtiene la unidad de medida de la lectura.
         * @return Cadena con la unidad de luz.
         */
        std::string getUnidad() const;
};

#endif