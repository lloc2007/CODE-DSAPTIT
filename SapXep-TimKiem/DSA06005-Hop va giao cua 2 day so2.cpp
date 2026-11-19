#include <bits/stdc++.h>
using namespace std ;
int n1 , n2 , a[100005] , b[100005] ;
vector<int> hop , giao ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    int t ; cin >> t ;
    while(t--){
        giao.clear() , hop.clear() ;
        cin >> n1 >> n2 ;
        for(int i=0;i<n1;i++) cin >> a[i] ;
        for(int i=0;i<n2;i++) cin >> b[i] ;
        sort(a,a+n1) , sort(b,b+n2) ;
        int i = 0 , j = 0 ;
        while(i<n1&&j<n2){
            if(a[i] < b[j]){
                hop.push_back(a[i]) ;
                i++ ;
            }else if(a[i] > b[j] ){
                hop.push_back(b[j]) ;
                j++ ;
            }
            else {
                giao.push_back(a[i]) ;
                hop.push_back(a[i]) ;
                i++ , j++ ;
            }
        }
        while(i<n1){
            hop.push_back(a[i]) ;
            i++ ;
        }
        while(j<n2){
            hop.push_back(b[j]) ;
            j++ ;
        }
        for(int x : hop) cout << x << " " ;
        cout << endl ;
        for(int x : giao) cout << x << " " ;
        cout << endl ;
    }
}