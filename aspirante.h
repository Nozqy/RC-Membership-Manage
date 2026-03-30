#ifndef ASPIRANTE_H
#define ASPIRANTE_H

#include "persona.h"

class Aspirante : public Persona {
public:
    Aspirante();

    int getIdAspirante() const;
    void setIdAspirante(int id); // ¡Esta línea faltaba!

private:
    int m_idAspirante;
};

#endif // ASPIRANTE_H
