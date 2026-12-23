#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string operacion;
    cin >> operacion;
    vector<int> numeros;
    stringstream ss(operacion);
    int num;
    char signo;
    while(ss >> num) {
        numeros.push_back(num);
        ss >> signo;
    }
    sort(numeros.begin(), numeros.end());
    for (int i = 0; i < (int)numeros.size(); i++ ){
        if (i > 0){cout << "+";}
        cout << numeros[i];
        

    }


}
