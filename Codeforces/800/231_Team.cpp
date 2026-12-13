#include <bits/stdc++.h>
using namespace std;
int main() {
    int opinion = 0;
    int n; cin >> n;
    int a; int b; int c;
    for (int i = 0; i < n; i++) {
        cin >> a >> b >> c;
        if (a + b + c >= 2) {
            opinion += 1;
        }
    }
    cout << opinion << "\n";
    return 0;}
