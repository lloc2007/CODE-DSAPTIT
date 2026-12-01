#include <bits/stdc++.h>
using namespace std ;
#define ii pair<int,int> 
int solve(int n){
    queue<ii> q ;
    q.push({n,0}) ;
    set<int> se ;
    se.insert(n) ;
    while(!q.empty()){
        ii x = q.front() ; q.pop() ;
        if(x.first==1) return x.second ;
        if(se.count(x.first-1)==0 && x.first - 1 > 0){
            q.push({x.first-1,x.second+1}) ;
            se.insert(x.first-1) ;
        }
        for(int i=2;i<=sqrt(x.first);i++){
            if(x.first % i==0){
                int tmp = max(i,x.first/i) ;
                if(se.count(tmp)==0){
                    q.push({tmp,x.second+1}) ;
                    se.insert(tmp) ;
                }
            }
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        cout << solve(n) << '\n' ;
    }
}