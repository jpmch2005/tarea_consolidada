#include <iostream>
using namespace std;

struct YouTuber {
    string nombre;
    string categoria;
    int millonesSubs;
};

int main() {
    YouTuber y[2][2] = {
        { {"Alice","Gaming",5}, {"Bob","Vlog",3} },
        { {"Carlos","Gaming",7}, {"Dana","Moda",4} }
    };

    int totalSubs = 0;
    int totalGanancias = 0;

    string buscar;
    cout << "Buscar categoria: ";
    cin >> buscar;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            int ganancia = (3000 + rand()%5000) * y[i][j].millonesSubs;

            totalSubs += y[i][j].millonesSubs;
            totalGanancias += ganancia;

            if(y[i][j].categoria == buscar){
                cout << "Encontrado en [" << i << "][" << j << "] -> " 
                     << y[i][j].nombre << endl;
            }
        }
    }

    cout << "Total suscriptores: " << totalSubs << " millones\n";
    cout << "Total ganancias: $" << totalGanancias << endl;

    return 0;
}
