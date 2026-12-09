#ifndef CAMARATERMICA_H
#define CAMARATERMICA_H

#include "Camara.h"

/**
 * @class CamaraTermica
 * @brief Representa una cámara térmica derivada de `Camara`.
 *
 * Hereda `numCamara` de `Camara` y especializa la captura de imagen térmica.
 */
class CamaraTermica : public Camara {
public:
    /**
     * @brief Constructor de CamaraTermica.
     * @param num Número identificador de la cámara térmica.
     */
    explicit CamaraTermica(int num);

    /**
     * @brief Captura u obtiene una imagen térmica.
     */
    void getImagen() const override;
};

#endif