#include<bits/stdc++.h>
using namespace std ;
int n , k ,  a[1000005] ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        cin >> n >> k ;
        for(int i=0;i<n;i++) cin >> a[i] ;
        for(int i = 0 ; i<=n-k;i++){
            cout << *max_element(a+i,a + k + i) << " " ;
        }
        cout << '\n' ;
    }
}