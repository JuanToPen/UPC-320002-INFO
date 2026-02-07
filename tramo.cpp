#include <iostream>

using namespace std;

struct T_tramo{
    float d,v,coste,c;
};

int main(){
    int des;
    T_tramo t1, t2, t3;

    cout << "Ingrese la distancia del tramo 1 (km): ";
    cin >> t1.d;
    cout << "Ingrese la velocidad media del tramo 1 (km/h): ";
    cin >> t1.v;

    cout << endl;

    cout << "Ingrese la distancia del tramo 2 (km): ";
    cin >> t2.d;
    cout << "Ingrese la velocidad media del tramo 2 (km/h): ";
    cin >> t2.v;

    cout << endl;

    cout << "Ingrese la distancia del tramo 3 (km): ";
    cin >> t3.d;
    cout << "Ingrese la velocidad media del tramo 3 (km/h): ";
    cin >> t3.v;

    cout << endl;

    if(t1.v < 0 || t2.v < 0 || t3.v < 0)
        return 0;

    cout << "Ingrese el tipo de descuento (1, 2, 0 para ninguno): ";
    cin >> des;

    if(des == 1){
        t1.d -= 20;
        t2.d -= 20;
        t3.d -= 20;
    }else if(des == 2){
        if(t1.d <= 20){
            t1.d *= 0.5;
        }else{
            t1.d = (20 * 0.5) + (t1.d - 20);
        }
        if(t2.d <= 20){
            t2.d *= 0.5;
        }else{
            t2.d = (20 * 0.5) + (t2.d - 20);
        }
        if(t3.d <= 20){
            t3.d *= 0.5;
        }else{
            t3.d = (20 * 0.5) + (t3.d - 20);
        }
    }

    if(t1.d <= 0)
        t1.d = 0;

    if(t2.d <= 0)
        t2.d = 0;

    if(t3.d <= 0)
        t3.d = 0;

    if(t1.v <= 60){
        t1.c = 5*(t1.d/100);
        t1.coste = 1.5 * t1.c;
    }else if(t1.v <= 120){
        t1.c = 7*(t1.d/100);
        t1.coste = 1.5 * t1.c;
    }else{
        t1.c = 10*(t1.d/100);
        t1.coste = 1.5 * t1.c;
    }

    if(t2.v <= 60){
        t2.c = 5*(t2.d/100);
        t2.coste = 1.5 * t2.c;
    }else if (t2.v <= 120){
        t2.c = 7*(t2.d/100);
        t2.coste = 1.5 * t2.c;
    }else{
        t2.c = 10*(t2.d/100);
        t2.coste = 1.5 * t2.c;
    }

    if(t3.v <= 60){
        t3.c = 5*(t3.d/100);
        t3.coste = 1.5 * t3.c;
    }else if (t3.v <= 120){
        t3.c = 7*(t3.d/100);
        t3.coste = 1.5 * t3.c;
    }else{
        t3.c = 10*(t3.d/100);
        t3.coste = 1.5 * t3.c;
    }

    cout << endl;

    cout << "Consumo en tramo 1: " << t1.c << endl;
    cout << "Costo en tramo 1: " << t1.coste << endl;

    cout << endl;

    cout << "Consumo en tramo 2: " << t2.c << endl;
    cout << "Costo en tramo 2: " << t2.coste << endl;

    cout << endl;

    cout << "Consumo en tramo 3: " << t3.c << endl;
    cout << "Costo en tramo 3: " << t3.coste << endl;

    cout << endl;

    cout << "Consumo total: " << t1.c + t2.c + t3.c << endl;
    cout << "Costo total: " << t1.coste + t2.coste + t3.coste << endl;

    return 0;
}
