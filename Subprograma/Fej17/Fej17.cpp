#include <iostream>
#include <fstream>

using namespace std;

struct T_TotalesVentas{
    int numVentas = 0;
    double sumaImportes = 0;

};

struct T_venta{
    int cantidad;
    double precioUnitario, total;
};

void total(T_venta & v){
    v.total = v.cantidad * v.precioUnitario;
}

 void totVentas(T_venta v, T_TotalesVentas & vt){
    vt.numVentas ++;
    vt.sumaImportes += v.total;
}


int main(){
    T_venta v;
    T_TotalesVentas vt;

    ifstream fin("ventas.txt");


    while(fin >> v.cantidad >> v.precioUnitario){
        total(v);
        totVentas(v, vt);
    }

    cout << "Numero de ventas: " << vt.numVentas << endl;
    cout << "Suma total: " << vt.sumaImportes << endl;
}
