#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

void mostrar(const vector<char> & v1){
    for(int i = 0; i < v1.size(); i++){
        cout << v1[i] << endl;
        if(i > 1000) break;
    }
}

//Siempre se pasa por referencia los vectores
//Se pone const para no poder cambiar los valores de los vectores

int main(){
    char gen;
    vector<char> vector_gen;
    ifstream fin("genoma_ecoli.txt");

    while(fin >> gen){
        vector_gen.push_back(gen);
    }

    cout << "El numero de genomas es: " << vector_gen.size() << endl;

    mostrar(vector_gen);

}
