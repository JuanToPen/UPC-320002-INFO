#include <iostream>
#include <fstream>

using namespace std;

struct T_persona{
    string nombre;
    int edad;
};

T_persona persona(){
        T_persona p;

        cout << "Nombre: ";
        cin >> p.nombre;

        cout << "Edad: ";
        cin >> p.edad;

        return p;
}


int main(){
    T_persona p = persona();

    cout << p.nombre << endl;
    cout << p.edad << endl;

}
