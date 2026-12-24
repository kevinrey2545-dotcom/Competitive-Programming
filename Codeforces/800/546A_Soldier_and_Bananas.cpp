#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k, w, total;
    total = 0;
    cin >> k >> n >> w;
    for(long long i = 1; i<=w; i++){
        total = total + (i*k);
    }
    if (n >= total){
        cout << 0;
    }
    else{
        cout << (total-n);}
}
