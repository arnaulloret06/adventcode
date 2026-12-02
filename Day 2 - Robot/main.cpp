#include <iostream>
#include <vector>
using namespace std;
const int MIDA_CAMP = 1;

void crear_camp(vector<char> &camp){
    for (int i=0;i<MIDA_CAMP;i++){
        camp.push_back('r');
        camp.push_back('o');
        camp.push_back('y');
        camp.push_back('g');
        camp.push_back('b');
        camp.push_back('v');
    }
}
int main(){
    cout << "---Problema robot---" << endl;
    vector<char> camp;
    crear_camp(camp);

    string entrada;
    char colors;
    cin >> entrada;
    int guardaSalts=0;
    int salts=0;
    int i=0;
    while(i < entrada.size()){
        colors=entrada[i];
        if(salts == camp.size()){
            guardaSalts += salts;
            salts=0;
        }
        else salts++;
        while(camp[salts] != colors){
            if(salts == camp.size()){
                guardaSalts += salts;
                salts=0;
            }
            else salts++;
        }  
        i++;
        
    }
    guardaSalts += salts;
    cout << "El robot ha saltat " << guardaSalts << " cops." << endl;

    return 0;
}