#include <bits/stdc++.h>
using namespace std ;
string solve(int n){
    queue<string> q ;
    q.push("1") ;
    while(!q.empty()){
        string x = q.front() ; q.pop() ;
        if(stoll(x) % n == 0) return x ;
        q.push(x + "0") ;
        q.push(x + "1") ;
    }
    return 0 ; 
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        cout << solve(n) << '\n' ;
    }
}