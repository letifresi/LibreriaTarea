//
// Created by User on 15/02/2026.
//

#include "Material.h"
int Material:: totalMateriales = 0;

Material::Material(std::string t, std::string c, int a)
    : titulo(t), codigo(c), anioPubliacion(a) {
    totalMateriales++;
}

Material :: ~Material() {
    totalMateriales--;
}

void Material::mostrarInfoBasica() const {
    std::cout << "[" << getTipo() << "]" << titulo
    << " Codigo: " << codigo
    << " Anio Publicacion: " << anioPubliacion;
}

int Material :: getTotalMateriales() {
    return totalMateriales;
}