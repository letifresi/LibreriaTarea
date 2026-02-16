//
// Created by User on 15/02/2026.
//

#ifndef LIBRERIATAREA_MATERIAL_H
#define LIBRERIATAREA_MATERIAL_H
#include <iostream>
#include <string>

class Material {
protected:
    std::string titulo;
    std::string codigo;
    int anioPubliacion;
    static int totalMateriales;

public:
    Material(std:: string t, std::string c, int a);
    virtual ~Material();

    void mostrarInfoBasica() const;
    static int getTotalMateriales();

    virtual std::string getTipo() const = 0;
    virtual void mostrarDetalles() const = 0;
    virtual int getDiasPrestamo() const = 0;

    std::string getCodigo() const { return codigo; }

};


#endif //LIBRERIATAREA_MATERIAL_H