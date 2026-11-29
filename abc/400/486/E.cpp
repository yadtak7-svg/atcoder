#include<bits/stdc++.h>
using namespace std;
void chmax(long long&x, long long y){x=max(x,y);}


void solve(){
	int n, m;
	cin >> n >> m;
	map<int,vector<pair<int,int>>> e;
	for(int i=0; i<m; i++){
		int x, y, c;
		cin >> x >> y >> c;
		x--, y--;
		e[c].push_back({x, y});
	}
	
	vector<long long> dp(n);
	for(auto[c, xys]: e){
		map<int,long long> update;
		for(auto[x, y]: xys){
			chmax(update[x], dp[y]+c);
			chmax(update[y], dp[x]+c);
		}
		for(auto[x,v]:update) chmax(dp[x], v);
	}
	
	cout << *max_element(dp.begin(), dp.end()) << endl;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
	cin >> t;
	while(t--) solve();
}
