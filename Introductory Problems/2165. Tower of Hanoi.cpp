#include <bits/stdc++.h>
using namespace std;

void tower_hanoi(int n, int start, int end, int mid) {
    if(n == 1) {
        cout << start << " " << end << '\n';
        return;
    }

    tower_hanoi(n - 1, start, mid, end);
    cout << start << " " << end << '\n';
    tower_hanoi(n - 1, mid, end, start);
}

int main() {
    int n;
    cin >> n;
    cout << (1 << n) - 1 << '\n';

    tower_hanoi(n, 1, 3, 2);

    return 0;
}