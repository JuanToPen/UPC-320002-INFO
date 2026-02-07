#include <iostream>

using namespace std;

struct T_persona{
    string nombre;
    int edad;
};

int jubilar(T_persona p){
        if(p.edad >= 65){
            return 0;
        }else{
            return 65 - p.edad;
        }
}


int main(){
    T_persona p;

    cout << "Nombre: ";
    cin >> p.nombre;

    cout << "Edad: ";
    cin >> p.edad;

    cout << "Te quedan " << jubilar(p) << " anyos para jubilarte"<<endl;


}
