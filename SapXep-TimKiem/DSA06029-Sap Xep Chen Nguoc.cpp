#include<bits/stdc++.h>
using namespace std ;
int n , a[1005] ;
vector<vector<int>> v ;
void Sort(int a[] , int n){
    for(int i=0;i<n;i++){
        int x = a[i] , pos = i - 1 ;
        while(pos >=0 && x < a[pos]){
            a[pos+1] = a[pos] ;
            pos-- ;
        }
        a[pos+1] = x ;
        vector<int> tmp ;
        for(int j=0;j<=i;j++) tmp.push_back(a[j]) ;
        v.push_back(tmp) ;
    }
}
int main(){
    cin >> n ;
    for(int i=0;i<n;i++) cin >> a[i] ;
    Sort(a,n) ;
    for(int i=v.size() -1;i>=0;i--){
        cout << "Buoc " << i << ": " ;
        for(int j=0;j<v[i].size();j++) cout << v[i][j] << " " ;
        cout << endl ;
    }
}