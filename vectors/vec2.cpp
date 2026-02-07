#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> mi_vector(10, 1);

    for(int i = 0; i < mi_vector.size(); i++){
        mi_vector[i] = i;
        cout << mi_vector[i] << endl;
    }

}
