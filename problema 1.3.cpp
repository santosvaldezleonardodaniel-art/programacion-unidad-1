#include <iostream>
using namespace std;

int main()

 {

    // Declaración de variables
    string NOM;
    float PES, LON;
    float pesoKg, longitudM;

    // Entrada de datos
    cout << "Ingrese el nombre del dinosaurio: ";
    getline(cin, NOM);

    cout << "Ingrese el peso en libras: ";
    cin >> PES;

    cout << "Ingrese la longitud en pies: ";
    cin >> LON;

    // Conversión
    pesoKg = PES * 0.453592;
    longitudM = LON * 0.3047;

    // Salida
    cout << "\nNombre del dinosaurio: " << NOM << endl;
    cout << "Peso en kilogramos: " << pesoKg << " kg" << endl;
    cout << "Longitud en metros: " << longitudM << " m" << endl;

    return 0;
}
