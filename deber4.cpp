#include <iostream>
using namespace std;

void pedirFilasColumnas(int &f, int &c){
    cout << "Filas: ";
    cin >> f;
    cout << "Columnas: ";
    cin >> c;
}

void llenarMatriz(int m[][10], int f, int c){
    for(int i = 0; i < f; i++){
        for(int j = 0; j < c; j++){
            cout << "Dato [" << i << "," << j << "]: ";
            cin >> m[i][j];
        }
    }
}

void mostrarMatriz(int m[][10], int f, int c){
    for(int i = 0; i < f; i++){
        for(int j = 0; j < c; j++){
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int f, c;
    int matriz[10][10];

    pedirFilasColumnas(f, c);
    llenarMatriz(matriz, f, c);
    mostrarMatriz(matriz, f, c);

    return 0;
}
