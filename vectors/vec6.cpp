#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

int apariciones(const vector<string> & v, string p){
    int cont = 0;
    for(int i = 0; i < v.size(); i++){
        if(v[i] == p) cont++;
    }
    return cont;
}

int main(){
    vector<string> v_sec;
    string palabra;
    ifstream fin("El_Quijote.txt");

    while(fin >> palabra){
        v_sec.push_back(palabra);
    }

    cout << v_sec.size() << endl;

    cout << "Introduce palabra: ";
    cin >> palabra;

    cout << "La palabra aparece " << apariciones(v_sec, palabra) << " veces";

}
