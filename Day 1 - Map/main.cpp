#include <iostream>
#include <map>
using namespace std;

int main(){
    map<int,int> dades;
    
    int num;
    while(cin>>num && num!=0){
        dades[num]++;
    }
    vector<pair<int,int>> v(dades.begin(), dades.end());

    sort(v.begin(), v.end(),
    [](auto a, auto b) {
        return a.second > b.second;
    });
    int resultat = v[v.size()-1].first * v[v.size()-2].first * v[v.size()-3].first;
    cout << resultat << endl;
    return 0;



}