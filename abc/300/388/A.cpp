#include <bits/stdc++.h>
using namespace std;

bool ex(string S, char c) {
    for(char x : S) {
        if(x == c) return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string S, T, U;
    cin >> S >> T >> U;
    char a = U[0];
    char b = U[1];

    if(ex(S, a) && ex(T, b)) cout << "Yes\n";
    else cout << "No\n";
}