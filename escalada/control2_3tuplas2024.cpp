#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

struct t_frutas{
    string tipo;
    float peso;
};

int numTipo(const vector<t_frutas> & frut, string fruta){
    int cont = 0;
    for(int i = 0; i < frut.size(); i++){
        if(frut[i].tipo == fruta){
            cont++;
        }
    }
    return cont;
}

float kilos(const vector<t_frutas> & frut, string fruta){
    float tot;
    for(int i = 0; i < frut.size(); i++){
        if(frut[i].tipo == fruta){
            tot += frut[i].peso;
        }else{
        }
    }
    return tot;
}

string eficiente(const vector<t_frutas> & frut, const vector<string> & efic){
    vector<float> res;
    int orden = 0;
    for(int i = 0; i < efic.size(); i++){
        res.push_back(kilos(frut, efic[i])/numTipo(frut, efic[i]));
    }
    float maxim = res[0];
    for(int i = 0; i < res.size(); i++){
        if(res[i] > maxim){
            maxim = res[i];
            orden = i;
        }
    }
    return efic[orden];
}


int main(){
    string fruta;
    vector<t_frutas> f;
    vector<string> eficiencia;
    ifstream fin("frutales.txt");
    t_frutas f2;

    while(fin >> f2.tipo >> f2.peso){
        f.push_back(f2);
    }

    cout << "Fruta: ";
    cin >> fruta;

    cout << "Numero de campos: " << numTipo(f, fruta) << endl;
    cout << "Total de kilos: " << kilos(f, fruta) << endl;

    cout << endl;

    eficiencia.push_back("manzana");
    eficiencia.push_back("pera");
    eficiencia.push_back("melocoton");

    cout << "Frutal mas eficiente: " << eficiente(f, eficiencia);


}
