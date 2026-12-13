#include <bits/stdc++.h>
using namespace std;
#include <unordered_map>
int main() {
    //ios::sync_with_stdio(false);
    //cin.tie(nullptr);
    string palabra;
    cin >> palabra;
    set<char> word;
    for (char c : palabra){
        word.insert(c);
    }
    int x; x = word.size();
    if (x % 2 == 0){
        cout << "CHAT WITH HER!";
    }
    else{
        cout << "IGNORE HIM!";
    }   
}
