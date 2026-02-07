#include <iostream>

using namespace std;

struct T_Producto{
    string codigo;
    double precio;
    bool aprobado;
};

bool comprobar(T_Producto p){
    if(p.precio > 30){
        return true;
    }else{
        return false;
    }
}

void aprobar(T_Producto & p){
    if(comprobar(p)){
        p.aprobado = true;
    }else{
        p.aprobado = false;
    }
}

int main(){
    T_Producto p;

    cout << "Codigo: ";
    cin >> p.codigo;
    cout << "Precio: ";
    cin >> p.precio;

    comprobar(p);
    aprobar(p);

    if(p.aprobado){
        cout << "El producto ha aprobado";
    }else{
        cout << "El producto no ha aprobado";
    }

}
