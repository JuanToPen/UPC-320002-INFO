#include <iostream>
#include <cmath>

using namespace std;

struct T_fecha{
    double dia, mes, anyo;
};

double diferencia(T_fecha fecha1, T_fecha fecha2){
    double diasTot1, diasTot2;

    diasTot1 = fecha1.anyo*360 + fecha1.mes*30 + fecha1.dia;
    diasTot2 = fecha2.anyo*360 + fecha2.mes*30 + fecha2.dia;

    return abs(diasTot1 - diasTot2);
}

int main(){
    T_fecha f1, f2;

    cout << "Fecha 1, dia: ";
    cin >> f1.dia;
    cout << "Fecha 1, mes: ";
    cin >> f1.mes;
    cout << "Fecha 1, dia: ";
    cin >> f1.anyo;

    cout << endl;

    cout << "Fecha 2, dia: ";
    cin >> f2.dia;
    cout << "Fecha 2, mes: ";
    cin >> f2.mes;
    cout << "Fecha 2, dia: ";
    cin >> f2.anyo;

    cout << endl;

    cout << "La diferencia de dias es: " << diferencia(f1, f2);

}
