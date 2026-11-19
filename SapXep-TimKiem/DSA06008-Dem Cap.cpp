#include<bits/stdc++.h>
using namespace std ;
int n , m , a[100005] , b[100005] ;
const int MOD = 1e9 + 7 ;
long long binpow(int a , int n){
    if(n==1) return a ;
    long long ans = binpow(a,n/2) ;
    if(n%2==1) return ans*ans*a % MOD;
    else return ans*ans % MOD ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    int t ; cin >> t ;
    while(t--){
        cin >> n >> m ;
        for(int i=1;i<=n;i++) cin >> a[i] ;
        for(int i=0;i<m;i++) cin >> b[i] ;
        int i = 1 , j = 1 ;
        while(i<=)
    }
}