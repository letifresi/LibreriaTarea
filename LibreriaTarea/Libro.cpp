//
// Created by User on 15/02/2026.
//

#include "Libro.h"
Libro::Libro(std::string t, std::string c, int a, std::string aut, int pag)
    :Material(t, c, a), autor(aut), numeroPaginas(pag){}

std::string Libro::getTipo() const { return "Libro";}
int Libro::getDiasPrestamo() const { return 14;}
void Libro::mostrarDetalles() const {
    std::cout << " Autor: " << autor << "Paginas: " << numeroPaginas;
}
