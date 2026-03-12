#include <iostream>
using namespace std;

int main() {
    
    // Declaración de variables
    float BASE, ALTU;
    float SUP, PER;
    
    // Entrada de datos
    cout << "Ingrese la base del rectangulo: ";
    cin >> BASE;
    
    cout << "Ingrese la altura del rectangulo: ";
    cin >> ALTU;
    
    // Cálculos
    SUP = BASE * ALTU;
    PER = 2 * (BASE + ALTU);
    
    // Salida de resultados
    cout << "\nResultados:" << endl;
    cout << "Superficie = " << SUP << endl;
    cout << "Perimetro = " << PER << endl;
    
    return 0;
}
