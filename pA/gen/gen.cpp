#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = atoi(argv[1]), h = atoi(argv[2]);
	int type = atoi(argv[3]);
	// type = 1: onepunch
	cout << n << ' ' << h << '\n';
	vector<int> p(n+1);
	iota(p.begin(), p.end(), 0);
	shuffle(p.begin()+1, p.end());
	for(int i = 1; i <= n; i++) cout << p[i] << " \n"[i==n];
	for(int i = 1; i <= n; i++) {
		cout << rnd.next((type == 1 ? h : 1), 2000) << " \n"[i==n];
	}
}
