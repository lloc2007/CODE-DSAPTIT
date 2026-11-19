#include <bits/stdc++.h>
using namespace std ;
int n , k , a[1000005] , dem[1000005] ;

int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    int t ; cin >> t ;
    while(t--){
        memset(dem,0,sizeof(dem)) ;
        cin >> n >> k ;
        for(int i=1;i<=n;i++){
            cin >> a[i] ;
            dem[a[i]]++ ;
        }
        if(dem[k]!=0){
            cout << dem[k] << '\n' ;
        }else{
            cout << -1 << '\n' ;
        }
    }
}