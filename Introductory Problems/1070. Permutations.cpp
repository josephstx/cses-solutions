#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    if(n == 1) {
        cout << 1 << '\n';
        return 0;
    }

    else if(n < 4) {
        cout << "NO SOLUTION" << '\n';
        return 0;
    }

    deque<int> perm = {3, 1, 4, 2};

    for(int i = 5; i <= n; i++) {
        if(i % 2 == 0) {
            perm.push_back(i);
        }
        else {
            perm.push_front(i);
        }
    }

    for(auto u : perm) cout << u << " ";

    return 0;
}