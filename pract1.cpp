#include <iostream>
using namespace std;

int main() {
    int tam;

    cout << "Ingrese el tamaño del arreglo: ";
    cin >> tam;

    int arreglo[tam];

    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el valor para la posicion " << i << ": ";
        cin >> arreglo[i];
    }

    int pos;
    cout << "Ingrese la posicion que desea consultar: ";
    cin >> pos;


    if (pos >= 0 && pos < tam) {
        cout << "El dato en esa posicion es: " << arreglo[pos] << endl;
    } else {
        cout << "Posicion fuera de rango." << endl;
    }

    return 0;
}
