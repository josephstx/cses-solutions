#include <bits/stdc++.h>
using namespace std;

vector<string> chessboard(8);
vector<vector<bool>> queens(8, vector<bool>(8, true));

bool check_queens(int r, int c) {
    for(int i = 0; i < 8; i++) if(!queens[i][c]) return false;
    for(int i = 0; i < 8; i++) if(!queens[r][i]) return false;

    for(int i = 0; r + i < 8 && c + i < 8; i++) if(!queens[r + i][c + i]) return false;
    for(int i = 0; r - i >= 0 && c - i >= 0; i++) if(!queens[r - i][c - i]) return false;
    
    for(int i = 0; r + i < 8 && c - i >= 0; i++) if(!queens[r + i][c - i]) return false;
    for(int i = 0; r - i >= 0 && c + i < 8; i++) if(!queens[r - i][c + i]) return false;
    
    return true;
}

int find_ways(int r, int c) {
    if(chessboard[r][c] != '.' || (!check_queens(r, c))) return 0;
    if(r == 7) return 1;
    
    queens[r][c] = false;

    int curr = 0;
    for(int i = 0; i < 8; i++) curr += find_ways(r + 1, i);
    
    queens[r][c] = true;

    return curr;
}

int main() {
    for(auto &u : chessboard) cin >> u;

    int ans = 0;
    for(int i = 0; i < 8; i++) ans += find_ways(0, i); 
    
    cout << ans << '\n';

    return 0;
}