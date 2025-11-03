#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
int MAXN = 2000;
int MAXH = 2000;
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	int type = atoi(argv[1]);
	int n = inf.readInt(1, MAXN, "n");
	inf.readSpace();
	int h = inf.readInt(1, MAXH, "h");
	inf.readEoln();
	vector<int> p = inf.readInts(n, 1, n, "p");
	inf.readEoln();
	set<int> se;
	for(auto &d : p) {
		ensure(!se.count(d));
		se.insert(d);
	}
	if(type == 1) {
		inf.readInts(n, h, 2000, "a");
	} else {
		inf.readInts(n, 1, 2000, "a");
	}
	inf.readEoln();
	inf.readEof();
}
