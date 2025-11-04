#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int MAXA = 1e6;
long long MAXX = 1e18;
int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int a = rnd.next(0, MAXA), b = rnd.next(1, MAXA);
    cout << a << ' ' << b << ' ';
    string s;
    a %= b;
    int T = 10;
    while(a) {
        T--;
        s += char('0' + (a*10)/b);
        a = a*10%b;
        if(T == 0) break;
    }
    int k = rnd.next(0, (int)s.size()-1);
    int sum = 0;
    for(int i = 0; i <= k; i++) sum += s[i]-'0';
    cout << sum-1 << '\n';
}
