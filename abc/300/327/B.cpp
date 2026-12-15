#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    const long long INF = 1e18;
    int c = 1;
    vector<long long> A;
    for(int i = 1; i < 16; i++) {
        long long t = i;
        for(int j = 1; j < i; j++) {
            t *= i;
        }
        A.push_back(t);
    }

    long long b; cin >> b;
    for(int i = 0; i < A.size(); i++) {
        if(A[i] == b) {
            cout << i + 1 << '\n';
            return 0;
        }
    }

    cout << -1 << '\n';
}