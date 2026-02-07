#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

struct energia{
    string horario;
    float generado, consumido;

};

vector<float> neta(const vector<float> & generada, const vector<float> & consumir){

}



int main(){
    ifstream fin("energia.txt");
    vector<float> generada;
    vector<float> consumir;
    while(fin >> energia.horario >> energia.consumido >> energia.generado){
        consumir.push_back(energia.consumido);
        generada.push_back(energia.generado);
    }



}
