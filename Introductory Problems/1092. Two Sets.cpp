#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;

    if(n * (n + 1) % 4 != 0) {
        cout << "NO" << '\n';
        return 0;
    }

    cout << "YES" << '\n';

    vector<bool> sets(n + 1, false);
    long long curr_sum = n * (n + 1) / 2;
    long long limit = curr_sum / 2;
    int cnt = 0;

    for(int i = n; i > 0; i--) {
        if(curr_sum - i >= limit) {
            sets[i] = true;
            curr_sum -= i;
            cnt++;
        }
    }

    cout << cnt << '\n';
    for(int i = 1; i <= n; i++) {
        if(sets[i]) cout << i << (i == n ? '\n' : ' ');
    }

    cout << n - cnt << '\n';
    for(int i = 1; i <= n; i++) {
        if(!sets[i]) cout << i << (i == n ? '\n' : ' ');
    }

    return 0;
}