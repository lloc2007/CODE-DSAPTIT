#include<bits/stdc++.h>
using namespace std ;
int n , a[1000005] ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    int t ; cin >> t ;
    while(t--){
        cin >> n ;
        for(int i=0;i<n;i++) cin >> a[i] ;
        stable_sort(a,a+n) ;
        for(int i=0;i<n;i++) cout << a[i] << " " ;
        cout << '\n' ;
    }
}