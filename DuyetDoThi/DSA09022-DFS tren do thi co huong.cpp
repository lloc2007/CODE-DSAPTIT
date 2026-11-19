#include <bits/stdc++.h>
using namespace std ;
int n , m , k ,  vs[1005] ;
vector<int> ke[1005] ;
void nhap(){
    memset(vs,0,sizeof(vs)) ;
    memset(ke,0,sizeof(ke)) ;
    cin >> n >> m >> k ;
    for(int i=1;i<=m;i++){
        int x , y ; cin >> x >> y ;
        ke[x].push_back(y) ;
    }
}
void DFS(int u){
    vs[u] = 1 ; 
    cout << u << " " ;
    for(int v : ke[u]){
        if(!vs[v]){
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
        DFS(k) ;
        cout << '\n' ;
    }
}