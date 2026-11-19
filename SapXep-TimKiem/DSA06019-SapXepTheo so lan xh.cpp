#include <bits/stdc++.h>
using namespace std ;
const int N = 1e6 + 1 ;
int n , a[N] , dem[N] ;
bool cmp(int a , int b){
    if(dem[a]!=dem[b]) return dem[a] > dem[b] ;
    else return a < b ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        memset(dem,0,sizeof(dem)) ;
        cin >> n ;
        for(int i=0;i<n;i++) {
            cin >> a[i] ;
            dem[a[i]]++ ;
        }
        sort(a,a+n,cmp) ;
        for(int i=0;i<n;i++) cout << a[i] << " " ;
        cout << endl ;
    }
}