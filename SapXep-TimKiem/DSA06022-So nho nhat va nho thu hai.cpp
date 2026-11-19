#include <bits/stdc++.h>
using namespace std ;
int n , a[(int)1e7 + 1] ;
int main(){
    int t ; cin >> t ;
    while(t--){
        cin >> n ;
        for(int i=0;i<n;i++) cin >> a[i] ;
        sort(a,a+n) ;
        if(a[0]==a[1])cout << -1 << endl ;
        else cout << a[0] << " " << a[1] << '\n' ;
    }
}