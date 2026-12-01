#include <bits/stdc++.h>
using namespace std ;
#define ll long long 

int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t; cin >> t ;
    while(t--){
        int k ; cin >> k ; 
        string s ; cin >> s ;
        map<char,int> mp ;
        for(auto x : s){
            mp[x]++ ;
        }
        priority_queue<int> pq ;
        for(auto [u,v] : mp){
            pq.push(v) ;
        }
        while(k>0){
            int x = pq.top() - 1 ; pq.pop() ;
            pq.push(x) ;
            k-- ;
        }
        ll sum = 0 ;
        while(!pq.empty()){
            int x = pq.top() ; pq.pop() ;
            sum += 1ll*x*x ;
        }
        cout << sum << '\n' ;
    }
}