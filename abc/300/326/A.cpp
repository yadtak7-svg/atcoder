#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b; cin >> a >> b;
    if(a-3 <= b && b <= a+2) cout << "Yes\n";
    else cout << "No\n";
}