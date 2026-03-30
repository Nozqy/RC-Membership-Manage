#include "socio.h"

// El constructor de Socio llama automáticamente al de Persona
Socio::Socio() : Persona() {
    m_idSocio = 0;
}

// Solo implementas lo exclusivo del socio
int Socio::getIdSocio() const {
    return m_idSocio;
}

void Socio::setIdSocio(int id) {
    m_idSocio = id;
}
