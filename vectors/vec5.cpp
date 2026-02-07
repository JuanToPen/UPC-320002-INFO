#include <iostream>
#include <vector>
#include <fstream>
using namespace std;



int main(){
    int conta = 0, contc = 0;
    char gen;
    vector<char> vector_gen;
    ifstream fin("genoma_ecoli.txt");

    while(fin >> gen){
        vector_gen.push_back(gen);
    }

    cout << "El numero de genomas es: " << vector_gen.size() << endl;

    for(int i = 0; i < vector_gen.size(); i++){
        if(vector_gen[i] == 'a') conta++;
        if(vector_gen[i] == 'c') contc++;
    }

    cout << "Hay " << conta << " a's en el genoma"<< endl;
    cout << "Hay " << contc << " c's en el genoma"<< endl;

    cout << "Radio entre a's y c's: " << float(conta)/contc;

}
