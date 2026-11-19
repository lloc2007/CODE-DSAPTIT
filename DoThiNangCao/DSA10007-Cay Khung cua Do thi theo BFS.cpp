#include<bits/stdc++.h>
using namespace std ;
int n , m , s ;
int vs[1005] ;
vector<int> ke[1005] ;
vector<pair<int,int>> dscanh ;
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
void BFS(int u){
    queue<int> q ;
    q.push(u) ;
    vs[u] = 1 ;
    while(!q.empty()){
        int v = q.front() ; q.pop() ;
        for(int x : ke[v]){
            if(!vs[x]){
                q.push(x) ;
                vs[x] = 1 ;
                dscanh.push_back({v,x}) ;
            }
        }
    }
}
int main(){
    int t ; cin >> t ;
    while(t--){
        nhap() ;
        BFS(s) ;
        if(dscanh.size()==n-1){
            for(auto [u,v] : dscanh) cout << u << ' ' << v << '\n' ;
        }else{
            cout << -1 << '\n' ;
        }
    }
}