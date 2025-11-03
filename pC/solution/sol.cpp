#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
signed main() {
	int a, b; ll c; cin >> a >> b >> c;
	a %= b;
	vector<int> pre{0};
	map<int, int> mp;
	int loop = -1;
	while(a) {
		pre.push_back(pre.back() + (a*10)/b);
		if(pre.back() > c) break;
		a = a*10%b;
		if(mp.count(a)) {
			loop = mp[a];
			break;
		} else mp[a] = pre.size()-1;
	}
	if(loop == -1) cout << (pre.back() > c ? (int)pre.size()-1 : -1) << '\n';
	else {
		int ans = loop-1 + c/(pre.back() - pre[loop]) * (pre.size() - loop-1);
		int id = loop;
		c -= pre[loop-1];
		c %= (pre.back() - pre[loop]);
		while(c >= 0) {
			c -= pre[id] - pre[id-1];
			ans++;
			id++;
		}
		cout << ans << '\n';
	}
}
