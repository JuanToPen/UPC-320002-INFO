#include <iostream>
using namespace std;

int main() {
    int a;

    cout << "Entra el any: ";
    cin >> a;

    if((a % 4 == 0 && a % 100 != 0) || a % 400 == 0) {
        cout << "De traspas!" << endl;
    } else {
        cout << "Normal" << endl;
    }
}
