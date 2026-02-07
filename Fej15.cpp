#include <iostream>
#include <fstream>

using namespace std;

struct T_Producto{
    string codigo;
    double precio;
    bool aprobado;
};

bool comprobar(T_Producto p){
    if(p.precio > 300){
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
    ifstream fin("productos.txt");

    while(fin >> p.codigo >> p.precio){
        comprobar(p);
        aprobar(p);
        if(p.aprobado){
            cout << p.codigo <<" ha aprobado" << endl;
        }else{
            cout << p.codigo <<" no ha aprobado" << endl;
        }
    }

}
