#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    string palabra;
    for (int i = 0; i < n; i++) {
        cin >> palabra;
        if (palabra.size() <= 10) {
            cout << palabra << "\n";
        }
        else {
        int largo = (palabra.size())-2;
            char primera = palabra[0];
            char ultima = palabra[palabra.size()-1];
            cout << primera << largo << ultima << "\n";
        }
    }
    return 0;
}
