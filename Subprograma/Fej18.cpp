#include <iostream>

using namespace std;

struct T_datosSensor{
    double valor;
    string unidad;
};

void dato(T_datosSensor & d){
    if(d.valor < 0)
        d.valor = 0;
    if(d.unidad == "")
        d.unidad = "desconocida";
}


int main(){
    T_datosSensor dat;

    cout << "Valor: ";
    cin >> dat.valor;

    cout << "Unidad: ";
    getline(cin, dat.unidad);

    dato(dat);

    cout << endl;

    cout << "Valor corregido: " << dat.valor << endl;
    cout << "Unidad corregida: " << dat.unidad << endl;

}
