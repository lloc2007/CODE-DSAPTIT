#include<bits/stdc++.h>
using namespace std ;
int n , a[1005] ;
set<int> se ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        se.clear() ;
        cin >> n ;
        for(int i=0;i<n;i++) {
            cin >> a[i] ;
            se.insert(a[i]) ;
        }
        int ans = 0 ;
        int l = *min_element(a,a+n) , r = *max_element(a,a+n) ;
        for(int i=l;i<=r;i++){
            if(se.count(i)==0){
                ans++ ;
            }
        }
        cout << ans << '\n' ;
    }
}