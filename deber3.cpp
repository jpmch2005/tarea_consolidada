#include <iostream>
using namespace std;

void autorPrograma() {
    cout << "Autor: Jean Paul Medrano"<<endl;
}

void llenarPaises(string paises[]) {
    for(int i = 0; i < 5; i++){
        cout << "Ingrese pais: ";
        cin >> paises[i];
    }
}

void llenarPrecios(double precios[]) {
    for(int i = 0; i < 5; i++){
        cout << "Precio de vuelo: ";
        cin >> precios[i];
    }
}

int main() {
    string paises[5];
    double precios[5];

    autorPrograma();
    llenarPaises(paises);
    llenarPrecios(precios);

    return 0;
}
