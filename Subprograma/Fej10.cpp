#include <iostream>

using namespace std;

struct T_empleado{
    string nombre;
    double horas, tarifa;
};

double salario(T_empleado e){
    return e.horas * e.tarifa;
}

int main(){
    T_empleado e;

    cout << "Nombre: ";
    cin >> e.nombre;
    cout << "Horas semanales: ";
    cin >> e.horas;
    cout << "Tarifa: ";
    cin >> e.tarifa;

    cout << e.nombre << " gana: " << salario(e) << " euros a la semana";

}
