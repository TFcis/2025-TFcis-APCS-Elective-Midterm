#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
#define ll long long
#define int ll
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = atoi(argv[1]);
	vector<int> dp(n+1);
	dp[1] = dp[2] = 1;
	for(int i = 3; i <= n; i++)
		dp[i] = min((int)1e18, dp[i-2] + dp[i-1] + 3);
	int l = rnd.next(1LL, dp[n]), r = rnd.next(1LL, dp[n]);
	if(l > r) swap(l, r);
	cout << n << ' ' << l << ' ' << r << '\n';
}
