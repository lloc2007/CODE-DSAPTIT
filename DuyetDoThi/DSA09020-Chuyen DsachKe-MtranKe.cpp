#include <bits/stdc++.h>
using namespace std ;
int n , a[1005][1005] ;
void nhap(){
    cin >> n ;
    cin.ignore() ;
    for(int i=1;i<=n;i++){
        string s ;
        getline(cin,s) ;
        stringstream ss(s) ;
        string tmp ;
        while(ss >> tmp){
            int x = stoi(tmp) ;
            a[x][i] = 1 ;
        }
    }
}
int main(){
    nhap() ;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) cout << a[i][j] <<  " " ;
        cout << endl ;
    }
}