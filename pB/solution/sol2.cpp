#include <bits/stdc++.h>
using namespace std;
#define int long long
const int w[7][5] = {
	{0, 1, 1, 1, 0},
	{1, 0, 8, 0, 1},
	{1, 0, 0, 0, 0},
	{0, 1, 6, 1, 0},
	{0, 0, 0, 0, 1},
	{1, 0, 7, 0, 1},
	{0, 1, 1, 1, 0}
};
signed main() {
	int n, m; cin >> n >> m;
	vector<vector<int> > v(n+1, vector<int> (m+1));
	for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++)
		cin >> v[i][j];
	if(n < 7 && m < 5) {
		cout << "GotoWC\n";
		return 0;
	}
	int mx = -101 * n * m *8;
	int mxx, mxy;
	for(int i = 1; i+6 <= n; i++) {
		for(int j = 1; j+4 <= m; j++) {
			int sum = 0;
			for(int k = 0; k < 7; k++)
				for(int l = 0; l < 5; l++)
					sum += v[i+k][j+l] * w[k][l];
			if(sum >= mx) {
				mx = sum;
				mxx = i+3;
				mxy = j+2;
			}
		}
	}
	cout << mx << '\n';
	cout << mxx << ' ' << mxy << '\n';
}
