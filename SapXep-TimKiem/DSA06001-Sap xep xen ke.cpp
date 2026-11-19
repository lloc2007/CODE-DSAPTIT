#include <bits/stdc++.h>
using namespace std ;
int n , a[10005] ;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t ; cin >> t ;
    while(t--){
        cin >> n ; 
        for(int i=0;i<n;i++) cin >> a[i] ;
        sort(a,a+n,greater<int>()) ;
        int l = 0 , r = n - 1 ;
        while(l<=r){
           if(l!=r){
            cout << a[l++] << " " << a[r--] << " " ;
           }else{
            cout << a[l++] ;
           }
        }
        cout << endl ;
    }
}