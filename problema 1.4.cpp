#include <iostream>
using namespace std;

int main() {

    // Declaración de variables
    float GAL;      // Galones surtidos
    float TOTAL;    // Total a pagar
    
    // Constantes
    const float LITROS_POR_GALON = 3.785;
    const float PRECIO_LITRO = 8.20;

    // Entrada de datos
    cout << "     CALCULO DE PAGO DE GASOLINA      " << endl;

    cout << "Ingrese la cantidad de galones surtidos: ";
    cin >> GAL;

    // Proceso
    TOTAL = GAL * LITROS_POR_GALON * PRECIO_LITRO;

    // Salida
    cout << "Total a pagar: $" << TOTAL << endl;

    return 0;
}
