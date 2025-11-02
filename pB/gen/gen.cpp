#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int type = atoi(argv[1]);
	if(type == 1) { // normal
		int n = atoi(argv[2]), m = atoi(argv[3]);
		cout << n << ' ' << m << '\n';
		for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++)
			cout << rnd.next(-100, 100) << " \n"[j==m];
	} else if(type == 2) {
		int n = atoi(argv[2]), m = atoi(argv[3]);
		cout << n << ' ' << m << '\n';
		for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++)
			cout << rnd.next(1, 100) << " \n"[j==m];
	} else {
		int n = atoi(argv[2]), m = atoi(argv[3]);
		cout << n << ' ' << m << '\n';
		for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++)
			cout << -100 << " \n"[j==m];
	}
}
