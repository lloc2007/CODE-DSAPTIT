#include <bits/stdc++.h>
using namespace std ;
int n ;
string s ;
#define fastio() ios_base::sync_with_stdio(false) , cin.tie(NULL) 
vector<string> v ;
set<char> se ;
int main(){
    fastio() ;
    int t ; cin >> t ;
    while(t--){
        se.clear() , v.clear()  ;
        cin >> n ;
        for(int i=1 ; i<=n;i++){
            cin >> s ;
            v.push_back(s) ;
        }
        for(int i =0 ; i<v.size();i++){
            for(int j=0;j<v[i].size();j++){
                se.insert(v[i][j]) ;
            }
        }
        for(auto it : se) cout << it << " " ;
        cout << endl ;
    }
}