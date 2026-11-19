#include <bits/stdc++.h>
using namespace std ;
int parent[1005] , sz[1005] ;
int n , m ;
struct edge{
    int x , y , w ;
};
vector<edge> dscanh ;
void innit(){
    for(int i=1;i<=n;i++){
        parent[i] = i ;
        sz[i] = 1 ;
    }
}
int Find(int u){
    if(u==parent[u]) return u ;
    return parent[u] = Find(parent[u]) ;
}
bool Union(int u , int v){
    u = Find(u) ;
    v = Find(v) ;
    if(u==v) return false ;
    if(sz[u] > sz[v]){
        parent[v] = u ;
        sz[u] += sz[v] ;
    }else{
        parent[u] = v ;
        sz[v] += sz[u] ;
    }
    return true ;
}
bool cmp(edge a , edge b){
    return a.w < b.w ;
}
void Kruskal(){
    sort(dscanh.begin(),dscanh.end(),cmp) ;
    int d = 0 ;
    vector<edge> MST ;
    for(int i=0;i<m;i++){
        if(MST.size()==n-1) break ;
        if(Union(dscanh[i].x,dscanh[i].y)){
            d += dscanh[i].w ;
            MST.push_back(dscanh[i]) ;
        }
    }
    cout << d << '\n' ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        dscanh.clear() ;
        cin >> n >> m ;
        for(int i=1;i<=m;i++){
            int x , y , w ; cin >> x >> y >> w ;
            dscanh.push_back({x,y,w}) ;
        }
        innit() ;
        Kruskal() ;
    }
}