#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string S; cin >> S;
    string T;
    vector<bool> look(26, false);

    for(char c : S) {
        if(look[c - 'a']) continue;

        T.push_back(c);
        look[c - 'a'] = true;
    }

    cout << T << '\n';

}