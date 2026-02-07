#include <iostream>

using namespace std;

void mayorMenor(int num, int & may, int & men){

        while(num > 0){
            if((num % 10) > may){
                may = num % 10;
            }
            if((num % 10) < men){
                men = num%10;
            }
            num /= 10;
        }

}

int main(){
    int num;
    int mayor = 0;
    int menor = 10;

    cout << "Numero: ";
    cin >> num;

    mayorMenor(num, mayor, menor);

    cout << "Cifra mayor: " << mayor << endl;
    cout << "Cifra menor: " << menor << endl;

}
