#include <iostream>
#include <cmath>
using namespace std;

int main() {

    float X1, Y1, X2, Y2, D;

    cout << "Ingrese X1: ";
    cin >> X1;

    cout << "Ingrese Y1: ";
    cin >> Y1;

    cout << "Ingrese X2: ";
    cin >> X2;

    cout << "Ingrese Y2: ";
    cin >> Y2;

    D = sqrt(pow(X2 - X1, 2) + pow(Y2 - Y1, 2));

    cout << "La distancia entre los puntos es: " << D << endl;

    return 0;
}
