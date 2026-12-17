#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    sort(s.begin(), s.end());

    int k = 0;
    vector<string> ans;

    do {
        ans.push_back(s);
        k++;
    } while(next_permutation(s.begin(), s.end()));

    cout << k << '\n';
    for(auto u : ans) cout << u << '\n';

    return 0;
}