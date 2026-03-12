#include "iostream"
#include "string"

using namespace std;

int main ()
{
	//mensaje de bienvenida
	cout << "hola!, Este progama 1.6 escribe los datos en orden inverso" << "\n";
	
	// se declaran los numeros que se sumaran 
	int  A,B,C,D;
	
	// se pide el primer valor
	cout << "por favor ingresa el primer valor A: " << "\n";
	
	//se asigna el primer valor a A
	cin >> A;
	
	//Se pide el segundo numero
	cout << "por favor ingresa el segundo valor B: " << "\n";
	
	//se asigna el segundo valor a B
	cin >> B;
	
	//Se pide el tercer numero
	cout << "por favor ingresa el segundo valor C: " << "\n";
	
	//se asigna el segundo valor a C
	cin >> C;
	
	// se pide el tercer numero
	cout << "por favor ingrese el tercer valor D: " << "\n";
	
	//se asigna el segundo valor a D
	cin >> D;
	
	// se muestra el resultado
	cout << D << " , " << C << ", " << B << " , " << A;
	
	return 0;
}
