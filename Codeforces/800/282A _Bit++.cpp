#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x = 0;
    int n; cin >> n;
    string cambio; 
    for (int i = 0; i < n; i++) {
        cin >> cambio;
        if (cambio.find('+') != string::npos){
            x++;
        }
        else {
            x--;
        }
    }
    cout << x << "\n";
}
