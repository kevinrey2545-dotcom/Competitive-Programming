#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long x, k;
    cin >> x >> k;
    long long odd = (x + 1) / 2; 
    if (k <= odd) {
        cout << 2 * k - 1 << '\n';
    } else {
        k -= odd;
        cout << 2 * k << '\n';
    }
    return 0;
}
