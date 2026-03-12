#include <iostream>
using namespace std;

// Función para calcular el promedio
float calcularPromedio(float c1, float c2, float c3, float c4, float c5) {
    return (c1 + c2 + c3 + c4 + c5) / 5.0;
}

int main() {

    // Declaración de variables
    int MAT;
    float CAL1, CAL2, CAL3, CAL4, CAL5;
    float PRO;

    // Entrada de datos
    cout << "Ingrese la matricula: ";
    cin >> MAT;

    cout << "Ingrese la calificacion 1: ";
    cin >> CAL1;

    cout << "Ingrese la calificacion 2: ";
    cin >> CAL2;

    cout << "Ingrese la calificacion 3: ";
    cin >> CAL3;

    cout << "Ingrese la calificacion 4: ";
    cin >> CAL4;

    cout << "Ingrese la calificacion 5: ";
    cin >> CAL5;

    // Cálculo del promedio
    PRO = calcularPromedio(CAL1, CAL2, CAL3, CAL4, CAL5);

    // Salida
    cout << "\nLa matricula es: " << MAT << endl;
    cout << "El promedio es: " << PRO << endl;

    return 0;
}
