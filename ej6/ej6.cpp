#include <iostream>
#include <fstream>

using namespace std;

struct T_fecha{
    int dia, mes, anyo;
};

bool fechaValida(T_fecha fecha) {
    return (fecha.dia >= 1 && fecha.dia <= 30)
        && (fecha.mes >= 1 && fecha.mes <= 12)
        && (fecha.anyo > 0);
}

int main(){
    ifstream fin("fechas.txt");
    T_fecha f;

    while(fin >> f.dia >> f.mes >> f.anyo){
        if(fechaValida(f)){
            cout << "Fecha valida" << endl;
        }else{
            cout << "Fecha no valida" << endl;
        }

    }
}
