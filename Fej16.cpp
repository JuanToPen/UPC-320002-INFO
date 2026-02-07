#include <iostream>

using namespace std;

struct T_venta{
    int cantidad;
    double precioUnitario, total;
};

void total(T_venta & v){
    v.total = v.cantidad * v.precioUnitario;
}

double tot(T_venta v){
    return v.cantidad * v.precioUnitario;
}

int main(){
    T_venta v;

    cout << "Cantidad: ";
    cin >> v.cantidad;

    cout << "Cantidad: ";
    cin >> v.cantidad;

}
