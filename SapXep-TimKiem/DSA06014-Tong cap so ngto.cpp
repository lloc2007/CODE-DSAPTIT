#include<bits/stdc++.h>
using namespace std ;
int n ;
const int N = 1e6 + 1 ;
int x[N] ;
vector<int> v ;
void sang(){
    for(int i=0;i<=N;i++) x[i] = 1 ;
    x[0] = x[1] = 0 ;
    for(int i=2;i<=sqrt(N);i++){
        if(x[i]){
            for(int j=i*i ;j<=N ;j+=i){
                x[j] = 0 ;
            }
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    sang() ;
    int t ; cin >> t ;
    while(t--){
        cin >> n ;
        int ok = 0 ;
        for(int i = 2 ; i <= n/2 ; i++){
            if(x[i]&&x[n-i]){
                cout << i << " " << n-i << '\n' ;
                ok = 1 ;
                break ;
            }
        }
        if(!ok) cout << -1 << '\n' ;
    }
}