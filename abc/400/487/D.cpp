#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using P = pair<ll, ll>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<P> S(N), T(M);

    for (auto &[r, c] : S) cin >> r >> c;
    for (auto &[r, c] : T) cin >> r >> c;

    auto cmpL = [](P a, P b) {
        if (a.first != b.first)
            return a.first > b.first;
        return a.second < b.second;
    };

    auto cmpR = [](P a, P b) {
        if (a.first != b.first)
            return a.first < b.first;
        return a.second > b.second;
    };

    P SL = *min_element(S.begin(), S.end(), cmpL);
    P TL = *min_element(T.begin(), T.end(), cmpL);

    P SR = *min_element(S.begin(), S.end(), cmpR);
    P TR = *min_element(T.begin(), T.end(), cmpR);

    P d1 = {TL.first - SL.first, TL.second - SL.second};
    P d2 = {TR.first - SR.first, TR.second - SR.second};

    set<P> stS(S.begin(), S.end());
    set<P> stT(T.begin(), T.end());

    for (auto [r, c] : T) {
        bool ok = false;

        if (stS.count({r - d1.first, c - d1.second}))
            ok = true;

        if (stS.count({r - d2.first, c - d2.second}))
            ok = true;

        if (!ok) {
            cout << -1 << '\n';
            return 0;
        }
    }

    for (auto [r, c] : S) {
        P p1 = {r + d1.first, c + d1.second};
        P p2 = {r + d2.first, c + d2.second};

        if (!stT.count(p1) || !stT.count(p2)) {
            cout << -1 << '\n';
            return 0;
        }
    }

    cout << 2 << '\n';
    cout << d1.first << " " << d1.second << '\n';
    cout << d2.first << " " << d2.second << '\n';
}