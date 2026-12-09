#ifndef CAMARARGB_H
#define CAMARARGB_H

#include "Camara.h"

/**
 * @class CamaraRGB
 * @brief Representa una cámara RGB derivada de `Camara`.
 *
 * Hereda `numCamara` de `Camara` y especializa la captura de imagen en color RGB.
 */
class CamaraRGB : public Camara {
public:
    /**
     * @brief Constructor de CamaraRGB.
     * @param num Número identificador de la cámara RGB.
     */
    explicit CamaraRGB(int num);

    /**
     * @brief Captura u obtiene una imagen RGB.
     */
    void getImagen() const override;
};

#endif