#include <bits/stdc++.h>
using namespace std ;
int n , m , s ;
typedef pair<int,int> ii ;
#define fi first  
#define se second 
vector<ii> ke[1005] ;
int d[1005] ;
void nhap(){
    memset(ke,0,sizeof(ke)) ;
    cin >> n >> m >> s ;
    for(int i=1;i<=m;i++){
        int x , y , w ; cin >> x >> y >> w ;
        ke[x].push_back({w,y}) ;
        ke[y].push_back({w,x}) ;
    }
}
void Dijkstra(int s){
    fill(d+1,d+n+1,1e9) ;
    d[s] = 0 ;
    priority_queue<ii , vector<ii> , greater<ii>> Q ;
    Q.push({0,s}) ;
    while(!Q.empty()){
        ii tmp = Q.top() ; Q.pop() ;
        int dis = tmp.fi , u = tmp.se ;
        if(dis > d[u]) continue ;
        d[u]= dis ; 
        for(auto [w,v] : ke[u]){
            if(d[v] > d[u]+ w){
                d[v] = d[u]+ w ;
                Q.push({d[v],v}) ;
            }
        }
    }
    for(int i=1;i<=n;i++) cout << d[i] << " " ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        nhap() ;
        Dijkstra(s) ;
        cout << '\n' ;
    }
}