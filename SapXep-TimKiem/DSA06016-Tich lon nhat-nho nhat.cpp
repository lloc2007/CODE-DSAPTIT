#include<bits/stdc++.h>
using namespace std ;
int n , m , a[100005] , b[100005]  ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    int t ; cin >> t ;
    while(t--){
        cin >> n >> m ;
        for(int i=0;i<n;i++) cin >> a[i] ;
        for(int i=0;i<m;i++) cin >> b[i] ;
        sort(a,a+n) , sort(b,b+m) ;
        cout << 1ll*a[n-1]*b[0] << '\n' ;
    }
}