#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    double a, b; cin >> a >> b;
    int cnt = 0;
    double c = 0;
    if(a * 2 <= b) {
        cout << -1 << '\n';
        return 0;
    }
    while(c < b) {
        c += a;
        a/=2;
        cnt++;
    }

    cout << cnt << '\n';
    

}