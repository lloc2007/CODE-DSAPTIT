#include <bits/stdc++.h>
using namespace std ;
int n ;
vector<vector<int>> v ;
int main(){
    cin >> n ;
    int a[n] ;
    for(int &x : a) cin >> x ;
    for(int i=0;i<n-1;i++){
        int id = i ;
        for(int j=i+1 ; j<n;j++){
            if(a[j] < a[id]){
                id = j ;
            }
        }
        swap(a[i],a[id]) ;
       vector<int> tmp ;
        for(int i=0;i<n;i++) tmp.push_back(a[i]) ;
        v.push_back(tmp) ;
        
    }
    for(int i= v.size() - 1 ; i >=0 ; i--){
        cout << "Buoc " << i + 1 << ": " ;
        for(int j=0 ; j<v[i].size();j++){
            cout << v[i][j] << " " ;
        }
        cout << endl ;
    }
}