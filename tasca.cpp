#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

struct empleado{
    char genero;
    string ciudad, dni, prof;
    float edad, salario;
};

float edad(const vector<empleado> & vec){
    float sumedad = 0;
    for(int i = 0; i < vec.size(); i++){
        sumedad += vec[i].edad;
    }
    return sumedad;
}

float salario(const vector<empleado> & sal){
    float salario = 0;
    for(int i = 0; i < sal.size(); i++){
        salario += sal[i].salario;
    }
    return salario;
}

void mujhom (int & cm, int & ch, const vector<empleado> & vec){
    for(int i = 0; i < vec.size(); i++){
        if(vec[i].genero == 'M'){
            cm ++;
        }else{
            ch ++;
        }
    }
}

bool muj(const vector<empleado> & vec,int cm){
    for(int i = 0; i < vec.size(); i++){
        if(vec[i].genero == 'M'){
            cm++;
        }
        if(cm >= 50){
            return true;
        }
    }
    return false;
}

int main(){
    string usuariprof, ciudad;
    empleado e;
    vector<empleado> emp, profesion, ciudadv;
    int contm = 0, conth = 0;
    float sumedad;
    bool prof;
    ifstream fin("empleados_extendido.txt");
    ofstream fout("filtrado.txt");

    while(fin >> e.dni >> e.edad >> e.prof >> e.genero >> e.ciudad >> e.salario){
        emp.push_back(e);
    }

    cout << "La edad media de todos los empleados: " << edad(emp)/emp.size() << endl;

    if(muj(emp, contm)){
        cout << "Hay al menos 50 mujeres" << endl;
    }else{
        cout << "Hay menos de 50 mujeres" << endl;
    }

    cout << endl;

    cout << "Escoge una profesion: ";
    cin >> usuariprof;

    for(int i = 0; i < emp.size(); i++){
        if(emp[i].prof == usuariprof){
            prof = true;
            profesion.push_back(emp[i]);
        }
    }

    for(int i = 0; i < profesion.size(); i++){
        cout << profesion[i].dni << endl;
    }
    cout << endl;
    cout << "La cantidad de empleados con la profesion de " << usuariprof << ": " << profesion.size() << endl;
    cout << "La edad media de este grupo: " << edad(profesion)/profesion.size() << endl;
    cout << "El salario medio de este grupo: " << salario(profesion)/profesion.size() << endl;
    cout << "El salario total de este grupo: " << salario(profesion)<< endl;

    mujhom(contm, conth, profesion);

    cout << "Este grupo tiene " << conth << " hombres" << endl;
    cout << "Este grupo tiene " << contm << " mujeres" << endl;

    for(int i = 0; i < profesion.size(); i++){
        fout << profesion[i].dni << " " << profesion[i].edad << " "<< profesion[i].prof<< " "<< profesion[i].genero << " "<< profesion[i].ciudad << " " << profesion[i].salario << endl;
    }

    cout << endl;

    cout << "Escoge ciudad: ";
    cin >> ciudad;

    for(int i = 0; i < emp.size(); i++){
        if(emp[i].ciudad == ciudad){
            ciudadv.push_back(emp[i]);
        }
    }

    cout << "Trabajan " << ciudadv.size() << " en esa ciudad";


}
