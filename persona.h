#ifndef PERSONA_H
#define PERSONA_H

#include <QString>
#include <QDate>

class Persona {
public:
    Persona(); // Constructor

    // Declaración de todos los Getters
    QString getNombre() const;
    QString getApellido() const;
    QString getEmail() const;
    QString getTelefono() const;

    // Declaración de todos los Setters
    void setNombre(const QString &nombre);
    void setApellido(const QString &apellido);
    void setEmail(const QString &email);
    void setTelefono(const QString &telefono);

    // Método para la edad
    int calcularEdad() const;

protected:
    // Variables protegidas para que las usen las clases hijas
    QString m_nombre;
    QString m_apellido;
    QString m_email;
    QString m_telefono;
    QDate m_fechaNacimiento;
};

#endif // PERSONA_H
