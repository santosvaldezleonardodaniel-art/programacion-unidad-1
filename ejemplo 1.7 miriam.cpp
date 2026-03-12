#include <iostream>
using namespace std;

// Función que calcula la expresión
float calcularExpresion(int A, int B) {
    float resultado;
    resultado = ((A + B) * (A + B)) / 3.0;
    return resultado;
}

int main() {
    
    // Declaración de variables
    int A, B;
    float resultado;
    
    // Entrada de datos
    cout << "Ingrese el valor de A: ";
    cin >> A;
    
    cout << "Ingrese el valor de B: ";
    cin >> B;
    
    // Llamada a la función
    resultado = calcularExpresion(A, B);
    
    // Salida del resultado
    cout << "El resultado es: " << resultado << endl;
    
    return 0;
}
