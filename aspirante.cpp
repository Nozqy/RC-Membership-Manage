#include "aspirante.h"

// El constructor de Aspirante llama automáticamente al de Persona
Aspirante::Aspirante() : Persona() {
    m_idAspirante = 0; // Corregida la "o" extra
}

// Solo implementas lo exclusivo del aspirante
int Aspirante::getIdAspirante() const {
    return m_idAspirante;
}

void Aspirante::setIdAspirante(int id) { // Corregida la "o" extra en el nombre
    m_idAspirante = id;
}
