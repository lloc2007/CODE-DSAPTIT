#include <bits/stdc++.h>
using namespace std ;
int n , vs[1005] , check , parent[1005] ;
vector<int> ke[1005] ;
void nhap(){
    check = 0 ;
    memset(vs,0,sizeof(vs)) ;
    memset(ke,0,sizeof(ke)) ;
    memset(parent,0,sizeof(parent)) ;
    cin >> n ;
    for(int i=1 ; i<=n-1 ;i++){
        int x , y ; cin >> x >> y ;
        ke[x].push_back(y) ;
        ke[y].push_back(x) ;
    }
}
void DFS(int u){
    vs[u] = 1 ;
    for(int v : ke[u]){
        if(vs[v]==1 && parent[u] != v){
            check = 1 ;
        }
        if(!vs[v]){
            parent[v] = u ;
            DFS(v) ;
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        nhap() ;
        int cnt = 0 ;
        for(int i=1 ; i<= n ;i++){
            if(!vs[i]){
                cnt++ ;
                DFS(i) ;
            }
        }
        if(cnt==1&&!check) cout << "YES\n" ;
        else cout << "NO\n" ;
    }
}