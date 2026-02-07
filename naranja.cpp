#include <iostream>

using namespace std;

struct T_naranjas{
    float t, peso, porkg;
    string clasificacion;
};

int main (){
    T_naranjas n;
    float precio;
    string descuento;

    cout << "Ingrese el peso total de las naranjas (kg): ";
    cin >> n.peso;

    cout << "Ingrese el diametro promedio de las naranjas (cm): ";
    cin >> n.t;

    cout << endl;

    if(n.t >= 15){
        n.porkg = 0.7;
        precio = n.porkg * n.peso;
        n.clasificacion = "Grandes (G)";
    }else if(n.t >= 8){
        n.porkg = 0.6;
        precio = n.porkg * n.peso;
        n.clasificacion = "Medianas (M)";
    }else{
        n.porkg = 0.4;
        precio = n.porkg * n.peso;
        n.clasificacion = "Pequenas (P)";
    }

    cout << "Clasificacion de tamano: " << n.clasificacion << endl;
    cout << "Precio por kg: " << n.porkg << " euros" << endl;
    cout << "Precio total antes de descuento: " << precio << " euros" << endl;

    if(n.peso >= 10){
        descuento = "10%";
        precio *= 0.9;
    }else if(n.peso >= 20){
        descuento = "20%";
        precio *= 0.8;
    }

    cout << "Descuento aplicado: " << descuento<< endl;
    cout << "Precio final a pagar: " << precio << " euros" << endl;

    return 0;
}
