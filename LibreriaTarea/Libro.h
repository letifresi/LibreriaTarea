//
// Created by User on 15/02/2026.
//

#ifndef LIBRERIATAREA_LIBRO_H
#define LIBRERIATAREA_LIBRO_H
#include "Material.h"

class Libro : Material {
private:
    std:: string autor;
    int numeroPaginas;

public:
    Libro(std:: string t, std::string c, int a, std::string aut, int pag);
    std:: string getTipo() const override;
    void mostrarDetalles() const override;
    int getDiasPrestamo() const override;
};


#endif //LIBRERIATAREA_LIBRO_H