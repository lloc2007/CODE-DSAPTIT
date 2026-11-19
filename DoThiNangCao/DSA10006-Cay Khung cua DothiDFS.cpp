#include <bits/stdc++.h>
using namespace std ;
int n , m , s , vs[1005] ;
vector<pair<int,int>>  dscanh ;
vector<int> ke[1005] ;

void nhap(){
    memset(vs,0,sizeof(vs)) ;
    memset(ke,0,sizeof(ke)) ;
    dscanh.clear() ;
    cin >> n >> m >> s ;
    for(int i=1;i<=m;i++){
        int x , y ; cin >> x >> y ;
        ke[x].push_back(y) ;
        ke[y].push_back(x) ;
    }
}
void DFS(int u , int par){
    if(par != -1){
        dscanh.push_back({par,u}) ;
    }
    vs[u] = 1 ; 
    for(int v : ke[u]){
        if(!vs[v]){
            DFS(v,u) ;
        }
    }
}
int main(){
    int t ; cin >> t ;
    while(t--){
        nhap() ;
        DFS(s,-1) ;
        if(dscanh.size()==n-1){
            for(auto [u,v] : dscanh) cout << u << ' ' << v << '\n' ;
        }else{
            cout << -1 << '\n' ;
        }
    }
}