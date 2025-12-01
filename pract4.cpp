#include <iostream>
using namespace std;

void llenarDatos(string nombres[], int edades[]) {
    for (int i = 0; i < 3; i++) {
        cout << "Ingrese el nombre de la persona " << (i + 1) << ": ";
        cin >> nombres[i];

        cout << "Ingrese la edad de " << nombres[i] << ": ";
        cin >> edades[i];
    }
}

void mostrarDatos(string nombres[], int edades[]) {
    cout << "\nDatos ingresados:\n";
    for (int i = 0; i < 3; i++) {
        cout << nombres[i] << " tiene " << edades[i] << " anios.\n";
    }
}

int main() {
    string nombres[3];
    int edades[3];

    llenarDatos(nombres, edades);
    mostrarDatos(nombres, edades);

    return 0;
}
