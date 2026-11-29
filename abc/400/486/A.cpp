#include <bits/stdc++.h>
using namespace std;

string f(char c) {
    if(c == 'A') return "Alpha";
    if(c == 'B') return "Bravo";
    else return "Charlie";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    string S; cin >> S;
    for(char c : S) {
        cout << f(c) << ' ';
    }
    cout << '\n';

}