#include <bits/stdc++.h>
using namespace std ;
int n ;
char a[105][105] ;
int vs[105][105] ;
#define iii pair<pair<int,int>,int> 
#define fi first 
#define se second 
int solve(int x, int y, int u, int v) {
    queue<iii> q;
    q.push({{x, y}, 0});
    vs[x][y] = 1;

    while (!q.empty()) {
        iii res = q.front();
        q.pop();
        int r = res.fi.fi, c = res.fi.se, step = res.se;
        if (r == u && c == v) return step;

        // 1. Đi sang phải
        for (int i = c + 1; i < n; i++) {
            if (a[r][i] == 'X') break;
            if (!vs[r][i]) {
                vs[r][i] = 1;
                q.push({{r, i}, step + 1});
            }
        }
        // 2. Đi sang trái
        for (int i = c - 1; i >= 0; i--) {
            if (a[r][i] == 'X') break;
            if (!vs[r][i]) {
                vs[r][i] = 1;
                q.push({{r, i}, step + 1});
            }
        }
        // 3. Đi xuống dưới
        for (int i = r + 1; i < n; i++) {
            if (a[i][c] == 'X') break;
            if (!vs[i][c]) {
                vs[i][c] = 1;
                q.push({{i, c}, step + 1});
            }
        }
        // 4. Đi lên trên
        for (int i = r - 1; i >= 0; i--) {
            if (a[i][c] == 'X') break;
            if (!vs[i][c]) {
                vs[i][c] = 1;
                q.push({{i, c}, step + 1});
            }
        }
    }
    return -1;
}

int main(){
    int T ; cin >> T ;
    while(T--){
        memset(vs,0,sizeof(vs)) ;
        cin >> n ;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cin >> a[i][j] ;
        }
        int x , y , u , v ; cin >> x >> y >> u >> v ;
        cout << solve(x,y,u,v) << '\n' ;
    }
}