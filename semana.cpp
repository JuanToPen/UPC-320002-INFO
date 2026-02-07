#include <iostream>
using namespace std;

int main()
{
    int dia;
    cout << "Introdueix un numero (0-7): ";
    cin >> dia;

    if (dia == 0 || dia == 7)
    {
        cout << "diumenge";
    }
    else if (dia == 1)
    {
        cout << "dilluns";
    }
    else if (dia == 2)
    {
        cout << "dimarts";
    }
    else if (dia == 3)
    {
        cout << "dimecres";
    }
    else if (dia == 4)
    {
        cout << "dijous";
    }
    else if (dia == 5)
    {
        cout << "divendres";
    }
    else if (dia == 6)
    {
        cout << "dissabte";
    }
    else
    {
        cout << "Numero invalid";
    }

    return 0;
}
