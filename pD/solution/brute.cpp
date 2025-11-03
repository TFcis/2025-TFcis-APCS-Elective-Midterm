#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false), cin.tie(0);
    int n, l, r; cin >> n >> l >> r;
    if(n == 1) {
        cout << "1 0 0 0\n";
        return 0;
    }
    if(n == 2) {
        cout << "0 0 1 0\n";
        return 0;
    }
    string a = "A", b = "C";
    for(int i = 3; i <= n; i++) {
        string c = "B" + a + "A" + b + "D";
        swap(a, b);
        b = c;
    }
    for(int i = 0; i < 4; i++) {
        int ans = 0;
        for(const auto &d : c) if(d-'0' == i) ans++;
        cout << ans << " \n"[i==3];
    }
}