#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int odd = 0;
    unordered_map<char, int> parity_freq;
    for(auto u : s) parity_freq[u]++;

    for(auto [c, f] : parity_freq) {
        if(f % 2 == 1) odd++;
    }

    if((((int)(s.size()) % 2 == 0) && odd == 0) || (((int)(s.size()) % 2 == 1) && odd == 1)) {
        string pref = "", ans = "", mid = "";

        for(auto [c, f] : parity_freq) {
            if(f % 2 == 0) {
                for(int i = 0; i < f / 2; i++) pref += c;
            }
            else {
                for(int i = 0; i < f; i++) mid += c;
            }
        }

        ans = pref + mid;
        reverse(pref.begin(), pref.end());
        ans += pref;

        cout << ans << '\n';
    }
    else {
        cout << "NO SOLUTION" << '\n';
    }
}