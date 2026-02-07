#include <iostream>

using namespace std;

struct T_persona{
    string nombre;
    int edad;
};

int incrementar(T_persona & p){
    return p.edad++;
}


int main(){
    T_persona p;

    cout << "Nombre: ";
    cin >> p.nombre;

    cout << "Edad: ";
    cin >> p.edad;

    cout << "Tiene " << p.edad << " anyos" << endl;
    incrementar(p);
    cout << "El anyo que viene tendra " << p.edad << " anyos" << endl;

}
