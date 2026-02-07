#include <iostream>
#include <fstream>

using namespace std;

struct punto2D{
    double x, y;
};

punto2D nuevoPunto(punto2D p1, punto2D p2){
    punto2D p3;

    p3.x = 0;
    p3.y = 0;

    p3.x = p1.x + p2.x;
    p3.y = p1.y + p2.y;

    return p3;
}

int main(){
    punto2D p1, p2, p3;

    cout << "Punto 1, eje x: ";
    cin >> p1.x;
    cout << "Punto 1, eje y: ";
    cin >> p1.y;

    cout << endl;

    cout << "Punto 2, eje x: ";
    cin >> p2.x;
    cout << "Punto 2, eje y: ";
    cin >> p2.y;

    cout << endl;

    p3 = nuevoPunto(p1, p2);

    cout << "Punto 3, eje x: " << p3.x << endl;
    cout << "Punto 3, eje y: " << p3.y << endl;


}
