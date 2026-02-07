#include <iostream>

using namespace std;

int main(){

    int m, a, d;

    cout << "Entra el mes (1-12): ";
    cin >> m;

    cout << "Entra el anyo: ";
    cin >> a;

    if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12){
        d = 31;
    }else if(m == 2){
        if((a % 4 == 0 && a % 100 != 0) || a % 400 == 0){
            d = 29;
        }else{
            d = 28;
        }
    }else{
        d = 30;
    }

    cout << "Tiene " << d << " dias";

    return 0;

}
