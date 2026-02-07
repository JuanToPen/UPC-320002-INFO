#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

const int filas = 3;
const int columnas = 4;

int main(){
    int matriz[filas][columnas];
    //[filas][columnas]

    ifstream fin("matriz.txt");

    for(int i = 0; i < filas; i++){
        for(int j = 0; j < columnas; j++){
            fin >> matriz[i][j];
        }
    }


}
