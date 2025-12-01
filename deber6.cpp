#include <iostream>
using namespace std;

int main() {
    string productos[3];
    int stockInicial[3];
    int stockVendido[3];
    int stockFinal[3];

    for (int i = 0; i < 3; i++) {
        cout << "Ingrese el nombre del producto " << i+1 << ": ";
        cin >> productos[i];

        cout << "Ingrese el stock inicial de " << productos[i] << ": ";
        cin >> stockInicial[i];

        cout << "Ingrese cuantas unidades se vendieron de " << productos[i] << ": ";
        cin >> stockVendido[i];

        if (stockVendido[i] > stockInicial[i]) {
            cout << "ERROR: No se puede vender más de lo que hay en inventario." << endl;
            return 0;  
        }

        stockFinal[i] = stockInicial[i] - stockVendido[i];

        cout << endl;
    }

    cout << "\n---- RESULTADOS ----\n";
    for (int i = 0; i < 3; i++) {
        cout << productos[i]
             << " | Inicial: " << stockInicial[i]
             << " | Vendido: " << stockVendido[i]
             << " | Final: " << stockFinal[i]
             << endl;
    }

    return 0;
}
