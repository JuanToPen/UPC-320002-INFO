#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

const int filas = 3;
const int columnas = 4;

int main(){
    int matriz[filas][columnas];
    //[filas][columnas]

    for(int i = 0; i < filas; i++){
        for(int j = 0; j < columnas; j++){
            matriz[i][j] = i*columnas + j;
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }


}
