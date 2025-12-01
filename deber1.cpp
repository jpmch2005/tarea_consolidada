#include <iostream>
using namespace std;

int main() {
    int tam;
    cout << "Ingrese el tamaño del vector: ";
    cin >> tam;

    string materias[tam];

    materias[0] = "Arquitectura de computadores";
    materias[1] = "Programacion";
    materias[2] = "Fisica";
    materias[3] = "Ingles";
    materias[4] = "Algoritmos";

    cout << "Materias del semestre:\n";
    for(int i = 0; i < tam; i++){
        cout << materias[i] << endl;
    }

    return 0;
}
