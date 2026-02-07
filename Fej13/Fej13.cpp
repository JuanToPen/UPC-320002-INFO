#include <iostream>
#include <fstream>

using namespace std;

struct T_empleado{
    string nombre;
    double horas, tarifa, salarioTotal, horasExtra = 0;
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
    ofstream fout("salarios.txt");

    while(fin >> e.nombre >> e.horas >> e.tarifa){

        horasExtra(e);
        e.salarioTotal = (e.horas * e.tarifa) + (e.horasExtra * (e.tarifa * 1.5));
        cout << e.nombre << " ha hecho " << e.horasExtra << " horas extra esta semana. " << endl;
        fout << "Salario total de " << e.nombre << " es: "<< e.salarioTotal << " euros."<<endl;
    }

}
