#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    string S; cin >> S;
    for(int i = 0; i < n - 1; i++) {
        if(S[i] == 'a' && S[i + 1] == 'b') {
            cout << "Yes\n";
            return 0;
        }
        else if(S[i] == 'b' && S[i + 1] == 'a') {
            cout << "Yes\n";
            return 0;
        }
    }
    cout << "No\n";

}