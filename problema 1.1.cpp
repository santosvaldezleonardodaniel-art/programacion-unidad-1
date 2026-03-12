#include <iostream>
using namespace std;

int main() {
    
    // Declaración de variables
    float PREPRO, PAGO, DEVO;
    
    // Entrada de datos
    cout << "Ingrese el precio del producto: ";
    cin >> PREPRO;
    
    cout << "Ingrese el pago del cliente: ";
    cin >> PAGO;
    
    // Cálculo del cambio
    DEVO = PAGO - PREPRO;
    
    // Salida del resultado
    cout << "\nEl cambio a devolver es: $" << DEVO << endl;
    
    return 0;
}
