#include <bits/stdc++.h>
using namespace std;
int n, m;
int d[1005][1005]; 

void nhap() {
    cin >> n >> m;
    
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            if (i == j) d[i][j] = 0;
            else d[i][j] = 1e9;
        }
    }
    
    for(int i = 1; i <= m; i++) {
        int x, y, w; 
        cin >> x >> y >> w;
        d[x][y] = min(d[x][y], w);
        d[y][x] = min(d[y][x], w);
    }
}

void Floyd() {
    for(int k = 1; k <= n; k++) {
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= n; j++) {
                
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    nhap();
    Floyd();
    
    int Q; 
    cin >> Q;
    while(Q--) {
        int x, y; 
        cin >> x >> y;
        if (d[x][y] == 1e9) cout << -1 << "\n";
        else cout << d[x][y] << "\n";
    }
    return 0;
}