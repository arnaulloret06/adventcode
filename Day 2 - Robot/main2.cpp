#include <iostream>
#include <vector>
#include <map>
using namespace std;
const int MIDA_CAMP = 1;

vector<char> crear_camp(){
    vector<char> camp;
    for (int i=0;i<MIDA_CAMP;i++){
        camp.push_back('r');
        camp.push_back('o');
        camp.push_back('y');
        camp.push_back('g');
        camp.push_back('b');
        camp.push_back('v');
    }
    return camp;
}


int main(){
    cout << "---Problema robot---" << endl;
   
    vector<char> camp = crear_camp();
    string entrada;
    cin >> entrada;

    map<char,int> colors;
    int i=0;
    while(i < entrada.size()){
        colors[entrada[i]]++;
        i++;
    }

    int salts = 0;

    return 0;
}