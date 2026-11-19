#include <bits/stdc++.h>
using namespace std ;
set<pair<int,int>> se ;
map<int,int> mp ;
int n , a[100005] ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int t ; cin >> t ;
    while(t--){
        mp.clear() ;
        cin >> n ;
        int ans ;
        int ok = 0 ;
        int index = 1e9 + 1 ;
        vector<int> v ;
        for(int i=0;i<n;i++){
            cin >> a[i] ;
            mp[a[i]]++ ;
            if(mp[a[i]]==1) v.push_back(a[i]) ; 
        }
       for(int i=0;i<v.size();i++){
       	if(mp[v[i]] >1){
       		ok = 1 ;
       		cout << v[i] << '\n' ;
       		break ;
		   }
	   }
	   if(!ok) cout << "NO\n" ;
        
    }
}