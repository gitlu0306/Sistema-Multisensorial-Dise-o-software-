#ifndef DATOSENSORES_H
#define DATOSENSORES_H

#include <string>
#include <ctime>

using namespace std;

class DatoSensores
{
protected: //para heredar atributos
    double dato;
    string idSensor;
    time_t timestamp;

public:
    //constructor
    DatoSensores(double dato, string id);
    //destructor
    virtual ~DatoSensores(); //destructor virtual para destruir cualquier tipo de dato

    //getters
    double getDato();
    time_t getTimestamp();
    string getID();
};

#endif