#include <iostream>

using namespace std;

int main() {
    // Declaramos las variables
    float RADIO, ALTU, VOL, ARE;

    // Pedimos los datos (Entrada)
    cout << "Escribe el radio: ";
    cin >> RADIO;
    cout << "Escribe la altura: ";
    cin >> ALTU;

    // RADIO 
    VOL = 3.141592 * (RADIO * RADIO) * ALTU;
    ARE = 2 * 3.141592 * RADIO * ALTU;

    // Mostramos los resultados (Salida)
    cout << "El volumen es: " << VOL << endl;
    cout << "El area es: " << ARE << endl;

    return 0;
}
