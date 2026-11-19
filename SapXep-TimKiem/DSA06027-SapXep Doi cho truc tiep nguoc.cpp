#include <bits/stdc++.h>
using namespace std ;
int n , a[1005] ;
vector<vector<int>> v ;
void Sort(int a[] , int n){
    for(int i=0 ; i<n-1 ;i++){
        for(int j=i+1;j<n;j++){
            if(a[i] > a[j]) swap(a[i],a[j]) ;
        }
        vector<int> tmp ;
        for(int j=0;j<n;j++) tmp.push_back(a[j]) ;
        v.push_back(tmp) ;
    }
}
int main(){
    int t ; cin >> t ;
    while(t--){
        v.clear() ;
        cin >> n ;
    for(int i=0;i<n;i++) cin >> a[i] ;
    Sort(a,n) ;
    for(int i=v.size()-1;i>=0;i--){
        cout << "Buoc " << i+1 << ": " ;
        for(int j=0;j<v[i].size();j++){
            cout << v[i][j] << " " ;
        }
        cout << '\n' ;
    } 
    }
}