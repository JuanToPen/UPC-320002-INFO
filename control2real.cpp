#include <iostream>
#include <fstream>
#include <vector>
using namespace std;
//21771350 - 25/03/2006 - Juan Tolga Peñalva Portakal

//Tuve alguna duda con la sintaxis de la condición de los sentidos de la distancia pero la pude resolver rapidamente

struct viaje{
    string codigo, ciudadSalida, ciudadDestino;
    float precio;
};

struct distancia{
    string ciudadSal, ciudadDes;
    float kilometro;
};

struct gasto{
    string codigo;
    float distancia, gastoTot;
};

float calcDistancia(string ciudadSalida, string ciudadDestino, const vector<distancia> & distancias){
    for(int i = 0; i < distancias.size(); i++){
        if((distancias[i].ciudadSal == ciudadSalida || distancias[i].ciudadSal == ciudadDestino)
           && (distancias[i].ciudadDes == ciudadSalida || distancias[i].ciudadDes == ciudadDestino)){
            return distancias[i].kilometro;
        }
    }
}

vector<gasto> calcGast(const vector<viaje> & viajes, const vector<distancia> & distancias){
    vector<gasto> gas;
    gasto g;
    for(int i = 0; i < viajes.size(); i++){
        g.codigo = viajes[i].codigo;
        g.distancia = calcDistancia(viajes[i].ciudadSalida, viajes[i].ciudadDestino, distancias);
        g.gastoTot = g.distancia * 0.3 * viajes[i].precio;
        gas.push_back(g);
    }
    return gas;
}

int main(){
    string ciudadSalida, ciudadDestino, codigoMax, ciudadSalMax, ciudadDesMax;
    vector<viaje> viajes;
    viaje v;
    vector<distancia> distancias;
    distancia d;
    vector<gasto> calcGasto;

    ifstream fin("distancias.txt");
    ifstream fin2("viajes.txt");
    ofstream fout("viajeRes.txt");

    while(fin2 >> v.codigo >> v.ciudadSalida >> v.ciudadDestino >> v.precio){
        viajes.push_back(v);
    }
    while(fin >> d.ciudadSal>> d.ciudadDes >> d.kilometro){
        distancias.push_back(d);
    }

    cout << "Ciudad salida: ";
    cin >> ciudadSalida;

    cout << "Ciudad destino: ";
    cin >> ciudadDestino;
    cout << endl;

    cout << "La distancia entre las ciudades es de " << calcDistancia(ciudadSalida, ciudadDestino, distancias) << " km";
    cout << endl;

    calcGasto = calcGast(viajes, distancias);

    float maxim = calcGasto[0].gastoTot;

    for(int i = 0; i < calcGasto.size(); i++){
        if(calcGasto[i].gastoTot > maxim){
            maxim = calcGasto[i].gastoTot;
            codigoMax = calcGasto[i].codigo;
        }
        fout << calcGasto[i].codigo << " " << calcGasto[i].distancia << " " << calcGasto[i].gastoTot << endl;
    }
    cout << endl;

    for(int i = 0; i < viajes.size(); i++){
        if(viajes[i].codigo == codigoMax){
            ciudadSalMax = viajes[i].ciudadSalida;
            ciudadDesMax = viajes[i].ciudadDestino;
        }
    }

    cout << "El viaje que mas gasto en combustible es " << codigoMax << " que va desde " << ciudadSalMax << " a " << ciudadDesMax;
    cout << endl;

}
