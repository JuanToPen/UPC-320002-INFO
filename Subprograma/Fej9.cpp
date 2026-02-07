#include <iostream>
#include <fstream>

using namespace std;

struct T_temperatura{
    double celsius;
};

double farenheit(T_temperatura t){
    return t.celsius*1.8 + 32;
}

double kelvin(T_temperatura & t){
    return t.celsius + 273.15;
}

int main(){
    T_temperatura t;

    cout << "Temperatura en celsius: ";
    cin >> t.celsius;

    cout << "Temperatura en farenheit: " << farenheit(t) << " F" << endl;
    cout << "Temperatura en kelvin: " << kelvin(t) << " K" <<endl;


}
