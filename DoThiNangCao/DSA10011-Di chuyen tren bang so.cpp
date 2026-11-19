#include <bits/stdc++.h>
using namespace std ;
int n , m ,  a[1005][1005] , d[1005][1005];
#define fi first  
#define se second 
typedef pair<int,int> ii ;
typedef pair<int,pair<int,int>> iii ;
ii dx[4] = {{-1,0},{0,-1},{1,0},{0,1}} ;
void nhap(){
    cin >> n >> m  ;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++) cin >> a[i][j] ;
    }
}
void Dijkstra(int i ,int j){
    for(int i1=1;i1<=n;i1++){
        for(int j1=1 ;j1<=m;j1++) d[i1][j1] = 1e9 ;
    }
    d[i][j] = a[i][j] ;
    priority_queue<iii , vector<iii> , greater<iii>> Q ;
    Q.push({d[i][j],{i,j}}) ;
    while(!Q.empty()){
        iii tmp = Q.top() ; Q.pop() ;
        int dis = tmp.fi , x = tmp.se.fi , y = tmp.se.se ;
        if(dis > d[x][y]) continue ;
        d[x][y] = dis ;
        for(int k=0;k<4;k++){
            int u = x + dx[k].fi ;
            int v = y + dx[k].se ;
            if(u>0 && u<=n && v >0 && v <=m  ){
                if(d[u][v] > d[x][y] + a[u][v]){
                    d[u][v] = d[x][y] + a[u][v] ;
                    Q.push({d[u][v],{u,v}}) ;
                }
            }
        }
    }
    cout << d[n][m] << '\n' ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        nhap() ;
        Dijkstra(1,1) ;
    }
}