#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> mi_vector;

    mi_vector.push_back(200);
    mi_vector.push_back(400);
    mi_vector.pop_back();

    for(int i = 0; i < mi_vector.size(); i++){
        cout << mi_vector[i] << endl;
    }

}
