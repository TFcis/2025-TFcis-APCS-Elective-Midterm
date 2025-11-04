#include <bits/stdc++.h>
using namespace std;
#pragma GCC optimize("Ofast")
#define ll long long
#define int ll
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int a, b, c; cin >> a >> b >> c;
	if(a%b==0) {
		cout << "-1\n";
		return 0;
	}
	stringstream ss;
	ss << fixed << setprecision(20) << (double)a/b;
	// long double ANS = (long double)a/b;
	string s; // = to_string(ANS);
	ss >> s;
	// cout << s << '\n';
	int i = 0;
	while(s[i] != '.') i++;
	i++;
	// cout << i << '\n';
	int now = 0, ans = 0;
	while(i < s.size() && now <= c) {
		now += (s[i]-'0');
		ans++;
		i++;
	}
	if(i == s.size()) cout << "-1\n";
	else cout << ans << '\n';
}