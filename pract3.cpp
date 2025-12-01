#include <iostream>
using namespace std;

void ingresarTam(int &tam) {
    cout << "Ingrese el tamano del arreglo: ";
    cin >> tam;
}

void llenarArreglo(int arreglo[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese valor para la posicion " << i << ": ";
        cin >> arreglo[i];
    }
}

void buscarPos(int arreglo[], int tam) {
    int pos;
    cout << "Ingrese la posicion a buscar: ";
    cin >> pos;

    if (pos >= 0 && pos < tam)
        cout << "El dato en esa posicion es: " << arreglo[pos] << endl;
    else
        cout << "Posicion fuera de rango.\n";
}

int main() {
    int tam;
    ingresarTam(tam);

    int arreglo[tam];

    llenarArreglo(arreglo, tam);
    buscarPos(arreglo, tam);

    return 0;
}
