#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace std;
using namespace atcoder;
using mint = modint998244353;
using ll = long long;

ll order10(ll a) {
    ll x = 1;
    for (ll d = 1; d <= a; d++) {
        x = x * 10 % a;
        if (x == 1) return d;
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    ll A, B, K;
    cin >> A >> B >> K;

    if (gcd(A, 10LL) != 1) {
        cout << -1 << endl;
        return 0;
    }
    ll dA = order10(A);

    ll t;
    if (gcd(B, 10LL) != 1) {
        t = K;
    } else {
        ll dB = order10(B);
        if (dA % dB == 0) {
            cout << -1 << endl;
            return 0;
        }
        ll q = dB / gcd(dA, dB); 
        t = K + (K - 1) / (q - 1);
    }

    ll m = dA * t;

    mint ans = mint(10).pow(m) - 1;
    cout << ans.val() << endl;
    return 0;
}