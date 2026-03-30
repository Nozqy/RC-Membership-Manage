#ifndef SOCIO_H
#define SOCIO_H

#include "persona.h" // 1. Esto soluciona el error de que no encuentra a "Persona"

// 2. Aquí le decimos explícitamente que Socio hereda de Persona
class Socio : public Persona {
public:
    Socio(); // Constructor

    // 3. Declaramos las funciones para que el .cpp las reconozca (soluciona los errores "Out-of-line definition")
    int getIdSocio() const;
    void setIdSocio(int id);

private:
    // 4. Declaramos la variable exclusiva del socio (soluciona los errores "undeclared identifier m_idSocio")
    int m_idSocio;
};

#endif // SOCIO_H
