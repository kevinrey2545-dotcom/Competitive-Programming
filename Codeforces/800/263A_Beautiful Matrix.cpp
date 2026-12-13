#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x, y;
    x = 0; y = 0;
    int num;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> num;
            if (num == 1) {
                x = i+1;
                y = j+1;
            }
        }  
    }
    cout << abs(x-3) + abs(y-3);
}
