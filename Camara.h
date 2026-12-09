#ifndef CAMARA_H
#define CAMARA_H

#include "ExcepcionSistema.h"

/**
 * @class Camara
 * @brief Clase base que representa una cámara genérica del sistema multisensorial.
 *
 * Almacena el número identificador de la cámara y define una interfaz virtual
 * para obtener la imagen y destruir instancias derivadas de forma segura.
 */
class Camara {
protected:
    int numCamara; ///< Número identificador de la cámara.

public:
    /**
     * @brief Constructor de Camara.
     * @param num Número identificador de la cámara.
     */
    explicit Camara(int num);

    /**
     * @brief Destructor virtual para permitir destrucción polimórfica de subclases.
     */
    virtual ~Camara() = default;

    /**
     * @brief Obtiene el número de la cámara.
     * @return Identificador numérico (`numCamara`).
     */
    int getNumCamara() const;

    /**
     * @brief Captura u obtiene la imagen asociada a la cámara.
     */
    virtual void getImagen() const;
};

#endif