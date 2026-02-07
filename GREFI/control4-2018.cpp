#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

struct programador{
    string codi, nom, cognoms, llenguatge;
    int edat;
};

void guardar(vector <programador> & program2){
    programador p;
    ifstream fin("programadors.txt");
    while(fin >> p.codi >> p.nom >> p.cognoms >> p.edat >> p.llenguatge){
        program2.push_back(p);
    }
}

int llenguatge(const vector <programador> & program2, string l){
    int cont = 0;
    for(int i = 0; i < program2.size(); i++){
        if(program2[i].llenguatge == l){
            cont++;
        }
    }
    return cont;
}

int main(){
    bool llenguatgeB = false;
    vector <programador> program;
    string lengua;

    guardar(program);

    cout << "Lengua de programacion: ";
    while(!llenguatgeB){
        cout << endl;
        cin >> lengua;
        if(llenguatge(program, lengua) != 0){
            cout << llenguatge(program, lengua) << " programadores usan este lenguaje";
        }else{
            llenguatgeB = true;
            cout << "HEM DE BUSCAR SOCIS AFICIONATS A AQUEST LLENGUATGE";
        }
    }


}
