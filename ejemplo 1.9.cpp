#include <iostream>
using namespace std;

int main() {

    // Declaración de variables
    int NUM;
    int CUA, CUB;

    // Entrada de datos
    cout << "Ingrese un numero entero positivo: ";
    cin >> NUM;

    // Cálculo
    CUA = NUM * NUM;          // Cuadrado
    CUB = NUM * NUM * NUM;    // Cubo

    // Salida
    cout << "\nEl cuadrado es: " << CUA << endl;
    cout << "El cubo es: " << CUB << endl;

    return 0;
}
