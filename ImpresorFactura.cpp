//
// Created by Usuario on 3/21/2026.
//

#include "ImpresorFactura.h"
#include <iostream>
using namespace std;

void ImpresorFactura::imprimirFactura(double precioBase, double iva, double precioFinal) {
    cout << "===== FACTURA =====" << endl;
    cout << "Precio base: " << precioBase << endl;
    cout << "IVA: " << iva * 100 << "%" << endl;
    cout << "Precio final: " << precioFinal << endl;
}