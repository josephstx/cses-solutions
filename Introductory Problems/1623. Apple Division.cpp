#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, best = 16e9;
    cin >> n;

    vector<long long> w(n);
    for(auto &u : w) cin >> u;

    for(int i = 0; i < (1 << n); i++) {
        long long wa = 0, wb = 0;

        for(int j = 0; j < n; j++) {
            if(i & (1 << j)) wa += w[j];
            else wb += w[j];
        }

        best = min(best, abs(wa - wb));
    }

    cout << best << '\n';

    return 0;
}