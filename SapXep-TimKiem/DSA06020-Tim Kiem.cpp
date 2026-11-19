#include <bits/stdc++.h>
using namespace std ;
int n , x , a[(int)1e6 +1] ;

int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        cin >> n >> x ;
        for(int i=0;i<n;i++) cin >> a[i] ;
        sort(a,a+n) ;
        if(binary_search(a,a+n,x)) cout << 1 << '\n' ;
        else cout << -1 << '\n' ;
    } 
}