#ifndef EXCEPCIONSISTEMA_H
#define EXCEPCIONSISTEMA_H

#include <exception>
#include <string>

/**
 * @class ExcepcionSistema
 * @brief Excepción propia del sistema multisensorial para errores de validación o dominio.
 *
 * Hereda de `std::exception` para integrarse con el manejo estándar de excepciones en C++.
 */
class ExcepcionSistema : public std::exception {
private:
    std::string mensaje; ///< Descripción del error ocurrido.

public:
    /**
     * @brief Constructor de ExcepcionSistema.
     * @param mensaje Mensaje descriptivo del error.
     */
    explicit ExcepcionSistema(const std::string& mensaje);

    /**
     * @brief Devuelve el mensaje descriptivo del error.
     * @return Puntero a cadena C con el mensaje de error.
     */
    const char* what() const noexcept override;
};

#endif