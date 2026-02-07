#include <iostream>
using namespace std;

struct T_punta{
    float potencia, precio;
};

struct T_llana{
    float potencia, precio;
};

struct T_valle{
    float potencia, precio;
};

int main(){
    T_punta p;
    T_llana l;
    T_valle v;
    int tarifa;
    float precioTot;

    cout << "Ingrese la potencia consumida en hora punta (kW): ";
    cin >> p.potencia;

    cout << "Ingrese la potencia consumida en hora llana (kW): ";
    cin >> l.potencia;

    cout << "Ingrese la potencia consumida en hora valle (kW): ";
    cin >> v.potencia;

    if(p.potencia < 0 || l.potencia < 0 || v.potencia < 0)
        return 0;

    cout << endl;

    cout << "Ingrese el tipo de tarifa reducida (1, 2, 0 para ninguna): ";
    cin >> tarifa;

    if(tarifa == 1){
        p.potencia -= 3;
        l.potencia -= 3;
        v.potencia -= 3;
    }else if(tarifa == 2){
        if(p.potencia <= 3){
            p.potencia *= 0.5;
        }else{
            p.potencia = (3*0.5) + (p.potencia - 3);
        }
        if(l.potencia <= 3){
            l.potencia *= 0.5;
        }else{
            l.potencia = (3*0.5) + (l.potencia - 3);
        }
        if(v.potencia <= 3){
            v.potencia *= 0.5;
        }else{
            v.potencia = (3*0.5) + (v.potencia - 3);
        }
    }else if(tarifa != 0){
        return 0;
    }

    if(p.potencia < 0)
        p.potencia = 0;
    if(l.potencia < 0)
        l.potencia = 0;
    if(v.potencia < 0)
        v.potencia = 0;


    p.precio = 0.25 * p.potencia;
    l.precio = 0.20 * l.potencia;
    v.precio = 0.10 * v.potencia;

    cout << endl;

    cout << "Coste en hora punta: " << p.precio << endl;
    cout << "Coste en hora llana: " << l.precio << endl;
    cout << "Coste en hora valle: " << v.precio << endl;

    precioTot = p.precio + l.precio + v.precio;

    cout << endl;

    cout << "Coste total a pagar: " << precioTot << " euros";

    cout << endl;

    return 0;
}
