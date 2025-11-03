#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
int MAXN = 1e5;
int MAXR = 1e18;
signed main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	if(atoi(argv[1]) == 2) MAXN = 20;
	if(atoi(argv[1]) == 3) MAXR = 1e6;
	if(atoi(argv[1]) == 4) MAXN = 4;
	int n = inf.readInt(1, MAXN, "n");
	vector<int> dp(n+1);
	dp[1] = dp[2] = 1;
	for(int i = 3; i <= n; i++) dp[i] = min(MAXR, dp[i-2] + dp[i-1] + 3);
	inf.readSpace();
	int l = inf.readLong(1, min(MAXR, dp[n]), "L");
	inf.readSpace();
	int R = inf.readLong(l, min(MAXR, dp[n]), "R");
	inf.readEoln();
	inf.readEof();
}
