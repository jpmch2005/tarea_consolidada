#include <iostream>
using namespace std;

int main() {
    string equipos[4];
    int puntos[4];

    for(int i = 0; i < 4; i++){
        cout << "Ingrese el nombre del equipo: ";
        cin >> equipos[i];
        cout << "Ingrese su puntaje: ";
        cin >> puntos[i];
    }

    int mayor = puntos[0];
    int pos = 0;

    for(int i = 1; i < 4; i++){
        if(puntos[i] > mayor){
            mayor = puntos[i];
            pos = i;
        }
    }

    cout << "El equipo con mayor puntaje es: " << equipos[pos];

    return 0;
}

