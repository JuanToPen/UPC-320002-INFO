#include <iostream>
using namespace std;

int main(){
    int a, b, tmp;
    cin >> a >> b;
    if(a > b)
        cout << "Major!" << endl;
        tmp = a;
        a = b;
        b = tmp;
    cout << a << " < " << b;
}
