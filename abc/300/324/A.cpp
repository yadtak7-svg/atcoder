#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    int x; cin >> x;
    for(int i = 0; i < n - 1; i++) {
        int y; cin >> y;
        if(x != y) {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
}