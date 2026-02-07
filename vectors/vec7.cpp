#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

vector<int> concatenar(const vector<int> & v1, const vector<int> & v2){
    vector <int> v3(v1);
    for(int i = 0; i < v2.size(); i++){
        v3.push_back(v2[i]);
    }
    return v3;
}

int main(){
    vector<int> v1 = {1, 2, 3};
    vector<int> v2 = {4, 5, 6};
    vector <int> v3 = concatenar(v1,v2);

    for(int i = 0; i < v3.size(); i++){
        cout << v3[i] << endl;
    }

}
