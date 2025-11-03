#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int MAXA = 1e6;
long long MAXX = 1e18;
int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	if(argc == 3) MAXX = atoi(argv[1]);
	cout << rnd.next(1, MAXA) << ' ' << rnd.next(0, MAXA) << ' ' << rnd.next(0LL, MAXX) << '\n';
}
