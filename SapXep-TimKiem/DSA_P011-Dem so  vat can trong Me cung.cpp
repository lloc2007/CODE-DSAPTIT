#include <bits/stdc++.h>
using namespace std ;
int n , m , vs[1005][1005] , ans  ;
char a[1005][1005] ;
int dx[4] = {-1,1,0,0} ;
int dy[4] = {0, 0 ,-1 , 1} ;
void loang(int i , int j){
    vs[i][j] = 1 ;
    for(int k = 0 ; k<4 ;k++){
        int i1 = i + dx[k] ;
        int j1 = j + dy[k] ;
        if(i1>=0 && i1<n && j1 >=0 && j1 <m && a[i1][j1] == '#'  && !vs[i1][j1]){
            loang(i1,j1) ;
        }
    }
}
int main(){
    cin >> n >> m ;
    for(int i = 0 ; i < n ; i++){
        for(int j=0 ; j<m ;j++) cin >> a[i][j] ;
    }
    for(int i =0 ;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vs[i][j] && a[i][j] == '#'){
                ans++ ;
                loang(i,j) ;
            }
        }
    }
    cout << ans << endl ;
}