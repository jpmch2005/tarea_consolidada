#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string nombres[2] = {"Ana", "Juan"};
    int notas[2][4];
    
    // Pedir las notas por cada estudiante (fila)
    for (int i = 0; i < 2; i++) {
        cout << "Ingrese 4 notas para " << nombres[i] << " (separadas por espacio): ";
        for (int j = 0; j < 4; j++) {
            cin >> notas[i][j];
        }
    }

    // Calcular y mostrar promedio por fila
    cout << fixed << setprecision(2);
    for (int i = 0; i < 2; i++) {
        double suma = 0;
        for (int j = 0; j < 4; j++) suma += notas[i][j];
        double promedio = suma / 4.0;
        cout << nombres[i] << " tiene promedio: " << promedio << endl;
    }

    return 0;
}
