#include<bits/stdc++.h>
using namespace std ;
#define ii pair<int,int> 
int solve(int s , int t){
    queue<ii> q ;
    set<int> se ;
    q.push({s,0}) ;
    se.insert(s) ;
    while(!q.empty()){
        ii x = q.front() ; q.pop() ;
        if(x.first==t) return x.second ;
        if(se.count(x.first-1)==0 && x.first - 1 > 0){
            q.push({x.first-1,x.second+1}) ;
            se.insert(x.first-1) ;
        }
        if(se.count(x.first*2)==0 && x.first < t){
            q.push({x.first*2,x.second+1}) ;
            se.insert(x.first*2) ;
        }
    }
    return 0 ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int T ;cin >> T ;
    while(T--){
        int s , t ; cin >> s >> t ;
        cout  << solve(s,t) << '\n' ;
    }
}