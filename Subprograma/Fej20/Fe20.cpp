#include <iostream>
#include <fstream>

using namespace std;

struct T_fecha{
    double dia, mes, anyo;
};

bool fechaValida(T_fecha f){
    return (f.dia >= 1 && f.dia <= 30)
    && (f.mes >= 1 && f.mes <= 12)
    && (f.anyo > 0);
}


struct T_usuario{
    T_fecha fechaRegistro;
    string nombre;
    bool activos = false;
};

int main(){
    T_usuario u;

    ifstream fin("usuarios.txt");
    ofstream fout("usuarios_res.txt");

    while(fin >> u.nombre >> u.fechaRegistro.dia >> u.fechaRegistro.mes >> u.fechaRegistro.anyo){
        fout << u.nombre << ": ";

        if(fechaValida(u.fechaRegistro)){
            u.activos = true;
            fout << "ACTIVO";
        }else{
            u.activos = false;
            fout << " NO ACTIVO";
        }

        fout << endl;
    }

}
