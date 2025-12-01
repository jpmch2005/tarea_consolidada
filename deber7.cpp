#include <iostream>
using namespace std;
int sumarVentas(int ventas[], int index, int totalDias) {
    if (index == totalDias)
        return 0;

    return ventas[index] + sumarVentas(ventas, index + 1, totalDias);
}

int main() {
    int dias;

    cout << "Ingrese la cantidad de dias de venta: ";
    cin >> dias;

    int ventas[dias];

    
    for (int i = 0; i < dias; i++) {
        cout << "Ingrese ventas del dia " << (i + 1) << ": ";
        cin >> ventas[i];
    }

    
    int total = sumarVentas(ventas, 0, dias);

    cout << "\nEl total de ventas es: " << total << endl;

    return 0;
}
