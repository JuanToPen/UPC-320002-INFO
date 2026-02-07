#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;

struct persona{
    int dni;
    float altura, peso, IMC;
    string ciudad, nom, IMCtext;
    char genero;
};

int main(){
    persona usuari, p, pIdeal;
    int contador = 0;

    cout << "DNI: ";
    cin >> usuari.dni;
    cout << "Genero (M/F): " ;
    cin >> usuari.genero;
    cout << "Ciudad: ";
    cin >> usuari.ciudad;
    cout << "Peso (kg): ";
    cin >> usuari.peso;
    cout << "Altura (cm): " ;
    cin >> usuari.altura;

    ifstream fin("persona.txt");
    cout << endl;

    cout << "Candidatos disponibles: " << endl;
    usuari.IMC = usuari.peso/pow(usuari.altura/100, 2);

    while(fin >> p.dni >> p.nom >> p.genero >> p.altura >> p.peso >> p.ciudad){
        pIdeal.peso = pIdeal.IMC = 0;
        if((usuari.dni % 10) == p.dni % 10){
            pIdeal.nom = p.nom;
            pIdeal.dni = p.dni;
            if((usuari.genero == p.genero) || (usuari.ciudad == p.ciudad)){
                pIdeal.genero = p.genero;
                pIdeal.ciudad = p.ciudad;
                if(((usuari.peso - p.peso) <= 10) && ((usuari.peso - p.peso) >= -10)){
                    pIdeal.peso = p.peso;
                    pIdeal.IMC = p.peso/pow(p.altura/100, 2);
                    if(pIdeal.IMC > usuari.IMC){
                        pIdeal.IMCtext = " (Mes alt que el teu)";
                    }else if(pIdeal.IMC < usuari.IMC){
                        pIdeal.IMCtext = " (Mes baix que el teu)";
                    }else{
                        pIdeal.IMCtext = " (Al mateix que el teu)";
                    }
                    cout << usuari.IMC << endl;
                    cout << pIdeal.nom << " | " << pIdeal.dni << " | " << pIdeal.genero << " | " << pIdeal.ciudad << " | " << pIdeal.peso << " | IMC: " << pIdeal.IMC << pIdeal.IMCtext << endl;
                    contador++;
                }
            }

        }
    }
    if(contador == 0){
        cout << "No trobada cap parella compatible";
    }

}
