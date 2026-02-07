#include <iostream>

using namespace std;

struct T_empleado{
    string nombre;
    double horas, tarifa, horasExtra = 0;
};

void horasExtra(T_empleado & e){

    if(e.horas > 40){
        e.horasExtra = e.horas - 40;
    }else{
        e.horasExtra = 0;
    }

}

int main(){
    T_empleado e;

    cout << "Nombre: ";
    cin >> e.nombre;
    cout << "Horas semanales: ";
    cin >> e.horas;

    horasExtra(e);

    cout << "Has trabajado " << e.horasExtra << " horas extra esta semana";
}



