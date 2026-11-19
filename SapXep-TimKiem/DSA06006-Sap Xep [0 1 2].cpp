#include<bits/stdc++.h>
using namespace std ;
int n ;
const int N = 1e6 + 7 ;
int a[N] , dem[3] ;

int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    int t ; cin >> t ;
    while(t--){
        cin >> n ;
        for(int i=1;i<=n;i++) cin >> a[i] ;
        for(int i=1;i<=n;i++){
            dem[a[i]]++ ;
        }
        for(int i=0;i<3;i++){
            while(dem[i]!=0){
                cout << i << " " ;
                dem[i]-- ;
            }
        }
        cout << '\n' ;
    }
}