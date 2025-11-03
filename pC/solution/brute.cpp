#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a, b, c; cin >> a >> b >> c;
    a %= b;
    long long now = 0, t = 0;
    while(now <= c) {
        if(a == 0) {
            cout << "-1\n";
            return 0;
        }
        now += (a*10)/b;
        a = a*10%b;
        t++;
    }
    cout << t << '\n';
}