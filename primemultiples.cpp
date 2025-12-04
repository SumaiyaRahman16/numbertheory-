#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
    long long n;
    int k;
    cin >> n >> k;
    vector<long long> p(k);
    for (int i = 0; i < k; ++i) cin >> p[i];

     int ans = 0;
    int lim = 1 << k;
    for (int mask = 1; mask < lim; ++mask) {
        int  prod = 1;
        int bits = 0;
        for (int i = 0; i < k; ++i) 
        if (mask & (1 << i)) {
            prod *= p[i];
            if (prod > n) break;
            ++bits;
        }
        if (prod > n) continue;
        long long d = (long long)(n / prod);
        if (bits & 1) ans += d; else ans -= d;
    }

    cout << ans << '\n';
    return 0;
}