#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

struct Atraccion {
    string codigo;
    string nombre;
};
struct Incidencia {
    string codigo;
    string descripcion;
};
struct Registro {
    string cod_atraccion;
    string cod_incidencia;
    int veces;
};

void leer_atracciones(vector<Atraccion> & atracciones){
    Atraccion a;
    ifstream fin("atracciones.txt");
    while(fin >> a.codigo >> a.nombre){
        atracciones.push_back(a);
    }
}

void leer_incidencias(vector<Incidencia> & incidencias){
    Incidencia i;
    ifstream fin2("catalogo_incidencias.txt");
    while(fin2 >> i.codigo >> i.descripcion){
        incidencias.push_back(i);
    }
}

void leer_registros(vector<Registro> & registros){
    Registro r;
    ifstream fin3("registros.txt");
    while(fin3 >> r.cod_atraccion >> r.cod_incidencia >> r.veces){
        registros.push_back(r);
    }
}

int buscar_registro(const vector<Registro> & registros, string aCod, string iCod){
    for(int i = 0; i < registros.size(); i++){
        if(registros[i].cod_atraccion == aCod && registros[i].cod_incidencia == iCod){
            return i;
        }
    }
    return -1;
}

void modificar_veces_registro(vector<Registro> & registros, string aCod, string iCod){
    int i = buscar_registro(registros, aCod, iCod);
    cout << i;
    if(i != -1){
        registros[i].veces += 100;
    }

}

anadir_registro(vector<Registro> & registros, string aCod, string iCod){
    Registro r;
    r.veces = 0;
    if(buscar_registro(registros, aCod, iCod) == -1){
        r.cod_atraccion = aCod;
        r.cod_incidencia = iCod;
        r.veces ++;

        registros.push_back(r);
    }
}

void eliminar_registro(vector<Registro> & registros, string aCod, string iCod){
    int i = buscar_registro(registros, aCod, iCod);
    cout << i << endl;
    if(i != -1){
        registros.erase(registros.begin() + i);
    }
}

int contar_total_incidencias(vector<Registro> & registros, string aCod){
    int cont = 0;
    for(int i = 0; i < registros.size(); i++){
        if(registros[i].cod_atraccion == aCod){
            cout << "Suma" << endl;
            cont += registros[i].veces;
        }
    }
    return cont;
}

string atraccion_con_mas_incidencias(vector<Registro> & registros, vector<Atraccion> atracciones){
    int orden;
    cout << registros[0].cod_atraccion << endl;
    for(int i = 0; i < atracciones.size(); i++){
        n = contar_total_incidencias(registros, atracciones[i].cod_atraccion);
    }
    int maxim =
    for(int i = 0; i < registros.size(); i++){
        registros[i].cod_atraccion;
        if(contar_total_incidencias(registros, registros[i].cod_atraccion) > maxim){
            cout << "Maxim" << endl;
            orden = i;
            maxim = contar_total_incidencias(registros, registros[i].cod_atraccion);
        }
    }
    return registros[orden].cod_atraccion;
}

int main(){
    ifstream fin3("registros.txt");
    string atraccionCod, incidenciaCod;
    vector<Atraccion> atracciones;
    vector<Incidencia> incidencias;
    vector<Registro> registros;

    cout << "Introduce codigo atraccion: ";
    cin >> atraccionCod;

    cout << "Introduce codigo incidencia: ";
    cin >> incidenciaCod;

    leer_registros(registros);
    modificar_veces_registro(registros, atraccionCod, incidenciaCod);
    anadir_registro(registros, atraccionCod, incidenciaCod);

    cout << endl;

    for(int i = 0; i < registros.size(); i++){
        cout << registros[i].cod_atraccion << " " << registros[i].cod_incidencia << " " << registros[i].veces << endl;
    }

    cout << endl;

    eliminar_registro(registros, atraccionCod, incidenciaCod);

    for(int i = 0; i < registros.size(); i++){
        cout << registros[i].cod_atraccion << " " << registros[i].cod_incidencia << " " << registros[i].veces << endl;
    }

    cout << "Total incidencias de " << atraccionCod << ": " << contar_total_incidencias(registros, atraccionCod) << endl;

    cout << "Atraccion con mas incidencias: " << atraccion_con_mas_incidencias(registros);

}
