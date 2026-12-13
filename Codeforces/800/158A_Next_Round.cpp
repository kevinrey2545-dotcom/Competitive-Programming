#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k ; cin >> n >> k;
    int x; 
    vector<int> lista;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x > 0) {
            if (lista.size() < k || lista.back() == x) {
                lista.push_back(x);
            }
        }
    } 
    if (lista.empty()) {
        cout << 0;
    }
    else {
        cout << lista.size() << "\n";
    }
}
