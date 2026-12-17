#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long x, y;
        cin >> x >> y;

        long long l = max(x, y);
        long long ans = l * (l - 1) + 1;

        if(x > y && x % 2 == 0) ans += abs(x - y);
        else if(x > y && x % 2 == 1) ans -= abs(x - y);
        else if(y > x && y % 2 == 0) ans -= abs(x - y);
        else if(y > x && y % 2 == 1) ans += abs(x - y);

        cout << ans << '\n';
    }

    return 0;
}