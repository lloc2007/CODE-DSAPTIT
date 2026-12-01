#include <bits/stdc++.h>
using namespace std ;
void solve(int n){
    queue<string> q ;
    q.push("1") ;
    int cnt = 0 ;
    while(!q.empty()){
        string  x = q.front() ;
        cout << q.front() << " " ; q.pop() ;
        cnt++ ;
        if(cnt==n) break ;
        q.push(x + "0") ;
        q.push(x + "1") ;
    }
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        solve(n) ;
        cout << '\n' ;
    }
}