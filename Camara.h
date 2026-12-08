#ifndef CAMARA_H
#define CAMARA_H

class Camara 
{
protected: //para la herencia
    int numCamara;

public:
    Camara (int num); //contructor
    virtual ~Camara();//destructor virtual, para que pueda destruir cualquier tipo de camara (rgb o termica)
    
    //getters
    int getNumCamara() const; //metodo para obtener numero
    virtual void getImagen() const; //metodo virtual para que cada camara la modifique a su tipo de imagen
};

#endif