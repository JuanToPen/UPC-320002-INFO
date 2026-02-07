#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    string res;

    cout << "Longitud 1: ";
    cin >> a;

    cout << "Longitud 2: ";
    cin >> b;

    cout << "Longitud 3: ";
    cin >> c;

    if(a == b && b == c){
        res = "equilatero";
    }else if(a != b && b != c && a != c){
        res = "escaleno";
    }else{
        res = "isosceles";
    }

    cout << "El triangulo es " << res;

    return 0;
}
