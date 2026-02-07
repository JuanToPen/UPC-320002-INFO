#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;

struct T_libro{
    int codi, pag, personas, anyo;
    string titol, autor, idioma, isbn;
    float punt;
};


int main(){
    T_libro l;
    int usuario = 0, principal = 0, otros = 0, total = 0;
    string idioma;
    ifstream fin("llibres.txt");
    ofstream fout("llibres_res.txt");
    cout << "Idioma? ";
    cin >> idioma;
    cout <<endl;

    while(fin >> l.codi >> l.titol >> l.autor >> l.punt >> l.isbn >> l.idioma >> l.pag >> l.personas >> l.anyo){

        if((l.pag >= 1) && (l.pag <= 200)){
            cout << "Codi:" << l.codi << " Titol:" << l.titol << endl;
        }

        if(l.punt > 4.5 && l.pag > 200){
            fout << l.codi << " " << l.titol << " " << l.autor << " " << l.punt << " " << l.isbn << " " << l.idioma << " " << l.pag << " " << l.personas << " " << l.anyo << endl;
        }

        if(idioma == l.idioma){
            usuario++;
        }else if(l.idioma == "eng" || l.idioma == "en-US"
                 || l.idioma == "en-GB" || l.idioma == "fre"
                 || l.idioma == "spa"){
            principal++;
        }else{
            otros++;
        }

    }
    total = usuario + principal + otros;

    cout <<endl;

    cout << "Resum: " << endl;
    cout << "Llibres en "<< idioma << ": "<< usuario << endl;
    cout << "Llibres en altres idiomes principals: " << principal<< endl;
    cout << "Llibres en altres idiomes:  " << otros<< endl;
    cout << "Total Llibres: " << total << endl;
}
