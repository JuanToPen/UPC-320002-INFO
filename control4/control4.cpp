#include <iostream>
#include <fstream>

using namespace std;

struct T_vehiculo{
    string modelo;
    int fecha;
    float km, litros;

};

int main(){
    T_vehiculo v;
    ifstream entrada("rendimiento_vehiculos.txt");
    ofstream salida("rendimiento_vehiculos_res.txt");
    int dia = 0;
    int mes = 0;
    int contador = 0;
    float contadorEficiente = 0;
    float consumo = 0;
    float consumoTotal = 0;
    string clasificacion;

    while(entrada >> v.fecha >> v.modelo >> v.km >> v.litros){
        consumo = (v.litros/v.km) * 100;
        consumoTotal += consumo;

        dia = v.fecha % 100;
        mes = (v.fecha / 100) % 100;

        if(0 < consumo && consumo < 7){
            clasificacion = "Eficiente";
            contadorEficiente++;
        }else if(consumo <= 10){
            clasificacion = "Moderado";
        }else if(consumo > 10){
            clasificacion = "Alto";
        }else{
            clasificacion = "Invalido";
            contador--;
        }

        contador++;

        salida << dia*100 + mes << " " << v.modelo << ": "<< clasificacion << endl;

    }

    cout << "Porcentaje de vehículos eficientes: " << (contadorEficiente/contador) * 100 << "%" <<endl;
    cout << "La media del rendimiento de todos los vehículos es: " << (consumoTotal/contador) << " L/100km" << endl;
}
