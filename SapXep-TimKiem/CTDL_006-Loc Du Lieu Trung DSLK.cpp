#include <bits/stdc++.h>
using namespace std ;
int n ;
const int N = 1e6 + 7 ;
int vs[N] ;
int main(){
    cin >> n ; 
    int a[n+1] ;
    for(int i=1;i<=n;i++) cin >> a[i] ;
    for(int i=1;i<=n;i++){
        if(!vs[a[i]]){
            cout << a[i] << " " ;
            vs[a[i]] = 1 ;
        }
    }
}