#include <iostream>
#include <fstream>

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
    ifstream fin("empleados.txt");

    while(fin >> e.nombre >> e.horas >> e.tarifa){

        horasExtra(e);

        cout << e.nombre << " ha hecho " << e.horasExtra << " horas extra esta semana" << endl;
    }

}
