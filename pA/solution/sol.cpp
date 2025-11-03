#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, h; cin >> n >> h;
	queue<int> qq;
	for(int i = 1; i <= n; i++) {
		int a; cin >> a;
		qq.push(a);
	}
	vector<int> v(n+1);
	for(int i = 1; i <= n; i++)
		cin >> v[i];
	int H = h;
	vector<int> ans(n+1);
	vector<int> winner;
	while(qq.size()) {
		auto id = qq.front(); qq.pop();
		ans[id] += v[id];
		H -= v[id];
		if(H <= 0) {
			H = h;
			winner.push_back(id);
		} else {
			qq.push(id);
		}
	}
	for(int i = 0; i < n; i++) cout << winner[i] << " \n"[i==n-1];
	for(int i = 0; i < n; i++) cout << ans[winner[i]] << " \n"[i==n-1];
}