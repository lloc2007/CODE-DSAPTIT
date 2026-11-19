#include <bits/stdc++.h>
using namespace std ;
int n , a[1005] ;
#define fastio() ios_base::sync_with_stdio(false) , cin.tie(NULL) 
int main(){
    fastio() ;
    int t ; cin >> t ;
    while(t--){
        cin >> n ;
        for(int i=0;i<n;i++) cin >> a[i] ;
        int sum = INT_MAX , res = INT_MIN ;
        sort(a,a+n,greater<int>()) ;
        int ans = 0 ;
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(a[i]+a[j]>0){
                    sum = min(sum,a[i]+a[j]) ;
                }else{
                    res = max(res,a[i]+a[j]) ;
                }
            }
        }
        if(abs(res)<abs(sum)) ans = res ;
        else if(abs(res)>abs(sum)) ans = sum ;
        else{
            ans = res ;
        }
        cout << ans << endl ;
    }
}