#include <iostream>
#include <fstream>

using namespace std;

struct T_fecha{
    int dia, mes, anyo;
};

bool fechaValida(T_fecha fecha){
    if((1 <= fecha.dia && fecha.dia <= 30)
       &&(1 <= fecha.mes && fecha.mes <= 12)
       && fecha.anyo > 0){
            return true;
       }else{
            return false;
       }
}

//Otra forma: bool fechaValida(T_fecha fecha) {
//return (fecha.dia >= 1 && fecha.dia <= 30)
//&& (fecha.mes >= 1 && fecha.mes <= 12)
//&& (fecha.anyo > 0);
//}

int main(){
    T_fecha f;

    cout << "Dia: ";
    cin >> f.dia;
    cout << "Mes: ";
    cin >> f.mes;
    cout << "Anyo: ";
    cin >> f.anyo;

    if(fechaValida(f)){
        cout << "Fecha valida";
    }else{
        cout << "Fecha no valida";
    }

}
