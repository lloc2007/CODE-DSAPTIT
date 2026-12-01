#include <bits/stdc++.h>
using namespace std ;
string solve(int n){
    queue<string> q ;
    q.push("9") ;
    while(!q.empty()){
        string  x = q.front() ; q.pop() ;
        if(stoi(x) % n ==0) return x ;
        q.push(x + "0") ;
        q.push(x + "9") ;
    }
    return "0" ; 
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