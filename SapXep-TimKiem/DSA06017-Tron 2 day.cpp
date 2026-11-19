#include <bits/stdc++.h>
using namespace std ;
int n , m , a[100005] , b[100005] ;
vector<int> v ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        v.clear() ;
        cin >> n >> m ;
        for(int i=0;i<n;i++){
            cin >> a[i] ;
            v.push_back(a[i]) ;
        }
        for(int i=0;i<m;i++){
            cin >> b[i] ;
            v.push_back(b[i]) ;
        }
        sort(begin(v),end(v)) ;
        for(int x : v) cout << x << " " ;
        cout << '\n' ;
    }
}