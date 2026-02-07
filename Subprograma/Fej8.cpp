#include <iostream>
#include <cmath>

using namespace std;

struct punto2D{
    double x,y;
};

punto2D normalizar(punto2D & p){
    double modulo = sqrt(pow(p.x, 2) + pow(p.y, 2));
    p.x /= modulo;
    p.y /= modulo;

    return p;
}

int main(){
    punto2D p;

    cout << "Eje x de punto: ";
    cin >> p.x;

    cout << "Eje y de punto: ";
    cin >> p.y;

    normalizar(p);

    cout << "Vector unitario: (" << p.x << ", " << p.y << ")";




}

