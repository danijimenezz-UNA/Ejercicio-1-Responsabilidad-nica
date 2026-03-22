//
// Created by Usuario on 3/21/2026.
//

#include "CalculadorPrecio.h"
double CalculadorPrecio::calcularPrecioConIVA(double precioBase, double iva) {
    return precioBase + (precioBase * iva);
}