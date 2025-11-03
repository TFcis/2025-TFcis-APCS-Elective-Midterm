#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
array<int, 4> operator+(const array<int, 4> &A, const array<int, 4> &B) {
	array<int, 4> re{};
	for(int i = 0; i < 4; i++) re[i] = A[i] + B[i];
	return re;
}
array<int, 4> operator-(const array<int, 4> &A, const array<int, 4> &B) {
	array<int, 4> re{};
	for(int i = 0; i < 4; i++) re[i] = A[i] - B[i];
	return re;
}
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, l, r; cin >> n >> l >> r;
	vector<int> len(n+1);
	vector<array<int, 4> > dp(n+1);
	len[1] = len[2] = 1;
	dp[1] = {1, 0, 0, 0};
	dp[2] = {0, 0, 1, 0};
	for(int i = 3; i <= n; i++) {
		len[i] = 3 + len[i-1] + len[i-2];
		// if(len[i] > r) len[i] = r+87;
		dp[i] = dp[i-1] + dp[i-2] + array<int, 4>{1, 1, 0, 1};
	}
	auto F = [&](auto F, const int n, const int k) -> array<int, 4> {
		// cout << n << ' ' << k << '\n';
		if(k == 0) return {0, 0, 0, 0};
		if(n == 1) return {1, 0, 0, 0};
		if(n == 2) return {0, 0, 1, 0};
		if(k == 1) return {0, 1, 0, 0};
		if(k == len[n]) return dp[n];
		if(k <= len[n-2]+1) return F(F, n-2, k-1) + array<int, 4>{0, 1, 0, 0};
		if(k == len[n-2] + 2) return F(F, n-2, k-2) + array<int, 4>{1, 1, 0, 0};
		if(k <= len[n-2] + len[n-1] + 2) return F(F, n-2, len[n-2]) + F(F, n-1, k-len[n-2]-2) + array<int, 4>{1, 1, 0, 0};
		return F(F, n-2, len[n-2]) + F(F, n-1, k-len[n-2]) + array<int, 4>{1, 1, 0, 1};
	};
	array<int, 4> ans = F(F, n, r) - F(F, n, l-1);
	for(int i = 0; i < 4; i++) cout << ans[i] << " \n"[i==3];
}
/*
f(n, k):

f(1, 1) : [1, 0, 0, 0]
f(2, 1) : [0, 0, 1, 0]

f(n, k) =
if(k == 1) : [0, 1, 0, 0]
if(k <= len(n-2)+1) : f(n-2, k) + [0, 1, 0, 0]
if(k == len(n-2)+2) : f(n-2, k) + [1, 1, 0, 0]
if(k <= len(n-2) + len(n-1) + 2) : f(n-2, len(n-2)) + [1, 1, 0, 0] + f(n-1, k-len(n-2))
else : f(n-2, len(n-2)) + [1, 1, 0, 1] + f(n-1, k-len(n-2))
*/