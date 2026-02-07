#include <iostream>
#include <fstream>

using namespace std;

struct T_persona{
    string nombre;
    int edad;
};

void usuario(T_persona & p1){
        cout << "Nombre: ";
        cin >> p1.nombre;

        cout << "Edad: ";
        cin >> p1.edad;
}

void mostrar(T_persona p){
    cout << p.nombre << endl;
    cout << p.edad << endl;
}

int main(){
    T_persona p;

    usuario(p);
    mostrar(p);

}
