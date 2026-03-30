#include "persona.h"


// Constructor por defecto
Persona::Persona() {
    // Inicialización básica si es necesaria
}

// Implementación de Getters
QString Persona::getNombre() const {
    return m_nombre;
}

QString Persona::getApellido() const {
    return m_apellido;
}

QString Persona::getEmail() const {
    return m_email;
}

QString Persona::getTelefono() const {
    return m_telefono;
}

// Implementación de Setters
void Persona::setNombre(const QString &nuevoNombre) {
    m_nombre = nuevoNombre;
}

void Persona::setApellido(const QString &nuevoApellido) {
    m_apellido = nuevoApellido;
}

void Persona::setEmail(const QString &nuevoEmail) {
    m_email = nuevoEmail;
}

void Persona::setTelefono(const QString &nuevoTelefono) {
    m_telefono = nuevoTelefono;
}

// La lógica para calcular la edad se muda aquí
int Persona::calcularEdad() const {
    QDate hoy = QDate::currentDate();
    int edad = hoy.year() - m_fechaNacimiento.year();

    if (m_fechaNacimiento.month() > hoy.month() ||
        (m_fechaNacimiento.month() == hoy.month() && m_fechaNacimiento.day() > hoy.day())) {
        edad--;
    }

    return edad;
}
