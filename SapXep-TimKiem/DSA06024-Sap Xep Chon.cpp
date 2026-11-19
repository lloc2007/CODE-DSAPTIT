#include <bits/stdc++.h>
using namespace std ;
int n ;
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
        cout << "Buoc " << i+1 << ": " ;
        for(int i=0;i<n;i++) cout << a[i] << " " ;
        cout << endl ;
    }
}