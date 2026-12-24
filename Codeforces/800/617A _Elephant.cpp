#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x, pasos = 0;
    cin >> x;
    if (x/5 >=1 ){
        pasos = x/5;
        x = x - pasos * 5 ;}
    if (x/4 >=1 ){
        pasos = pasos + x/4;
        x = x - ((x/4)*4); }
    if (x/3 >=1 ){
        pasos = pasos + x/3;
        x = x - ((x/3)*3); }
    if (x/2 >=1 ){
        pasos = pasos + x/2;
        x = x - ((x/2)*2); }
    if (x == 1 ){
        pasos = pasos + 1;
    }
    cout << pasos;
}
