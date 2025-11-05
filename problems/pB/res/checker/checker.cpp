#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
const int ww[7][5] = {
	{0, 1, 1, 1, 0},
	{1, 0, 8, 0, 1},
	{1, 0, 0, 0, 0},
	{0, 1, 6, 1, 0},
	{0, 0, 0, 0, 1},
	{1, 0, 7, 0, 1},
	{0, 1, 1, 1, 0}
};
int main(int argc, char* argv[]) {
	registerTestlibCmd(argc, argv);
    int n = inf.readInt();
    int m = inf.readInt();
    vector<vector<int> > v(n+1, vector<int> (m+1));
    for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++)
        v[i][j] = inf.readInt();
    string s = ans.readWord();
    if(s == "GotoWC") {
        if(ouf.readWord() == s) {
            quit(_ok, "orz\n");
            return 0;
        } else {
            quit(_wa, "Participant is good at HoLan\n");
            return 0;
        }
    }
    int W = ouf.readInt();
    int w = stoi(s);
    if(W != w) {
        quit(_wa, "Participant's ans the best.");
        return 0;
    }
    int X = ouf.readInt(), Y = ouf.readInt();
    X -= 3, Y -= 2;
    int sum = 0;
    for(int i = 0; i < 7; i++) for(int j = 0; j < 5; j++) {
        if(X+i < 0 || X+i > n || Y+j < 0 || Y+j > m) {
            quit(_wa, "Paritcipant's magic will run out of the map.");
            return 0;
        }
        sum += v[X+i][Y+j] * ww[i][j];
    }
    if(sum != W) {
        quit(_wa, "Participant is HuLan ing!");
        return 0;
    }
    quit(_ok, "orz");
}
