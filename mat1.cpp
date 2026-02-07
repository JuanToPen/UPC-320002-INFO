#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

const int filas = 6;
const int columnas = 6;

int main(){
    int matriz[filas][columnas];
    //[filas][columnas]

    for(int i = 0; i < filas; i++){
        for(int j = 0; j < columnas; j++){
            if((i == 0) || (i == filas-1) || (j == 0) || (j == columnas-1)){
                matriz[i][j] = 1;
            }else{
                matriz[i][j] = 0;
            }
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }


}
