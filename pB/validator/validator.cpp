#include "testlib.h"
using namespace std;
int MAXN = 500, MAXM = 500;
int MINA = -100, MAXA = 100;
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	if(argc == 3) MAXN = atoi(argv[1]), MAXM = atoi(argv[2]);
	if(argc == 2) MINA = atoi(argv[1]);
	int n = inf.readInt(1, MAXN, "n");
	inf.readSpace();
	int m = inf.readInt(1, MAXM, "m");
	inf.readEoln();
	for(int i = 1; i <= n; i++) {
		inf.readInts(m, MINA, MAXA, "A_i");
		inf.readEoln();
	}
	inf.readEof();
}
