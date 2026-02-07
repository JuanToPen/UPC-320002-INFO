#include <iostream>
#include <fstream>
using namespace std;

struct T_dato{
    int fecha, manana, tarde, noche;
};

int main(){
    T_dato d;
    int fechaRes = 0;
    float anyo = 0;
    float mes = 0;
    float dia = 0;
    string produccion;
    float prodManana = 0;
    float prodTarde = 0;
    float prodNoche = 0;



    ifstream fichero("produccion_fabrica.txt");
    ofstream salida("resultado.txt");

    while (fichero >> d.fecha >> d.manana >> d.tarde >> d.noche)
    {
        dia = d.fecha % 100;
        mes = (d.fecha / 100) % 100;
        anyo = d.fecha / 10000;
        fechaRes = dia * 1000000 + mes * 10000 + anyo;

        if(500 < d.manana && d.manana < 1000){
            prodManana += d.manana;
            produccion = "Baja";
            salida << fechaRes << " Turno Mañana: " << produccion << endl;
        }else if(d.manana <= 1500){
            prodManana += d.manana;
            produccion = "Normal";
            salida << fechaRes << " Turno Mañana: " << produccion << endl;
        }else if(2000 > d.manana && d.manana > 1500){
            prodManana += d.manana;
            produccion = "Alta";
            salida << fechaRes << " Turno Mañana: " << produccion << endl;
        }else{
            produccion = "Invalido";
            salida << fechaRes << " Turno Mañana: " << produccion << endl;
        }

        if(500 < d.tarde && d.tarde < 1000){
            prodTarde += d.tarde;
            produccion = "Baja";
            salida << fechaRes << " Turno Tarde: " << produccion << endl;
        }else if(d.tarde <= 1500){
            prodTarde += d.tarde;
            produccion = "Normal";
            salida << fechaRes << " Turno Tarde: " << produccion << endl;
        }else if(2000 > d.tarde && d.tarde > 1500){
            prodTarde += d.tarde;
            produccion = "Alta";
            salida << fechaRes << " Turno Tarde: " << produccion << endl;
        }else{
            produccion = "Invalido";
            salida << fechaRes << " Turno Tarde: " << produccion << endl;
        }

        if(500 < d.noche && d.noche < 1000){
            prodNoche += d.noche;
            produccion = "Baja";
            salida << fechaRes << " Turno Noche: " << produccion << endl;
        }else if(d.noche <= 1500){
            prodNoche += d.noche;
            produccion = "Normal";
            salida << fechaRes << " Turno Noche: " << produccion << endl;
        }else if(2000 > d.noche && d.noche > 1500){
            prodNoche += d.noche;
            produccion = "Alta";
            salida << fechaRes << " Turno Noche: " << produccion << endl;
        }else{
            produccion = "Invalido";
            salida << fechaRes << " Turno Noche: " << produccion << endl;
        }
        salida << endl;

    }

        float prodTotal = prodManana + prodNoche + prodTarde;
        cout << "Promedio de produccion en el turno de manana: " << prodManana/3 << endl;
        cout << "Promedio de produccion en el turno de tarde: " << prodTarde/3 << endl;
        cout << "Promedio de produccion en el turno de noche: " << prodNoche/3 << endl;
        cout << endl;
        cout << "Porcentaje de produccion de manana respecto al total: " << (prodManana/prodTotal)*100 << "%" << endl;
        cout << "Porcentaje de produccion de tarde respecto al total: " << (prodTarde/prodTotal)*100 << "%" << endl;
        cout << "Porcentaje de produccion de noche respecto al total: " << (prodNoche/prodTotal)*100 << "%" << endl;

        return 0;
}
