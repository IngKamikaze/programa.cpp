#include <iostream>
using namespace std;

int main() {
    float num1, num2;
    int opcion;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "\nSeleccione una opcion:\n";
    cout << "1. Sumar" << endl;
    cout << "2. Restar" << endl;
    cout << "Opcion: ";
    cin >> opcion;

    if (opcion == 1) {
        cout << "Resultado de la suma: " << num1 + num2 << endl;
    } else if (opcion == 2) {
        cout << "Resultado de la resta: " << num1 - num2 << endl;
    } else {
        cout << "Opcion no valida." << endl;
    }

    return 0;
}
