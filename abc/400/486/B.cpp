#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    set<int> st;
    int n, m; cin >> n >> m;
    for(int i = 0; i < n; i++) {
        int x; cin >> x;
        st.insert(x);
    }

    for(int i = 0; i < m; i++) {
        int x, y; cin >> x >> y;
        st.erase(x);
        st.insert(y);
    }

    for (const auto& x : st) {
        std::cout << x << ' ';
    }
    cout << '\n';
}