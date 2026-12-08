#ifndef EMPLEADO_H
#define EMPLEADO_H

#include <string>
#include <ctime>

using namespace std;

class Empleado {
    private:
        int empleadoID;
        string empleadoNIF;
        time_t timestamp;

    public:
        Empleado(int id, const string& nif, time_t timestamp);

        int getID() const;
        string getNIF() const;
        time_t getTimestamp() const;

        void setTimestamp(time_t tiempoActual);

        // Ordena y evita duplicados por ID en contenedores como std::set
        bool operator<(const Empleado& otro) const;
};

#endif