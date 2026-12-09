CXX = g++
CXXFLAGS = -std=c++17 -g -Wall -Wextra
TARGET = sistema_pruebas

SRCS = main.cpp \
       ExcepcionSistema.cpp \
       Empleado.cpp \
       BaseDeDatos.cpp \
       DatoSensores.cpp \
       DatoTemperatura.cpp \
       DatoLuz.cpp \
       DatoHumedad.cpp \
       DatoAire.cpp \
       Camara.cpp \
       CamaraTermica.cpp \
       CamaraRGB.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean