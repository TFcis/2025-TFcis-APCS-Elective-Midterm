#include "testlib.h"
using namespace std;
int MAXA = 1e6;
long long MAXX = 1e18;
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	if(argc == 2) MAXX = atoi(argv[1]);
	inf.readInt(0, MAXA, "A");
	inf.readSpace();
	inf.readInt(1, MAXA, "B");
	inf.readSpace();
	inf.readLong(0LL, MAXX, "X");
	inf.readEoln();
	inf.readEof();
}
