#include <bits/stdc++.h>
using namespace std ;
void inorder(int a[] ,int i , int n){
    if(i >=n) return ;
    inorder(a,2*i + 1,n) ;
    cout << a[i] << ' ' ;
    inorder(a,2*i + 2 , n) ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        for(int &x : a) cin >> x ;
        inorder(a,0,n) ;
        cout << '\n' ;
    }
}