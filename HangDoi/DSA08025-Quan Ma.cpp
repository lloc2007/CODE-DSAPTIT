#include <bits/stdc++.h>
using namespace std ;
int dx[8] = {-2 , -2 , -1 , 1 , -1 , 1 , 2 , 2} ;
int dy[8] = {-1 , 1 , 2 , 2 , -2 , -2 , -1 , 1} ;
#define iii pair<pair<int,int>,int> 

int loang(int x , int y , int u , int v){
    queue<iii> q ;
    q.push({{x,y},0}) ;
    set<pair<int,int>> se ; se.insert({x,y}) ;
    while(!q.empty()){
        auto [x , cnt] = q.front() ; q.pop() ;
        if(x.first == u && x.second == v) return cnt ;
        for(int k=0;k<8;k++){
            int i1 = x.first + dx[k] ;
            int j1 = x.second + dy[k] ;
            if(i1 >= 1 && i1 <= 8 && j1 >= 1 && j1 <= 8 && se.count({i1,j1})==0){
                q.push({{i1,j1},cnt + 1}) ;
                se.insert({i1,j1}) ;
            }
        }
    }
    return 0 ;
}
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        string s , t ; cin >> s >> t ;
        int x = 8 - (s[1] - '0') + 1 , u = 8 - (t[1] - '0') + 1 ;
        int y = (int)(s[0] - 'a') + 1 , v = (int)(t[0] - 'a') + 1 ;
        cout << loang(x,y,u,v) << '\n' ;
    }
}