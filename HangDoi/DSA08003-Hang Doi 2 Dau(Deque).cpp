#include <bits/stdc++.h>
using namespace std ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int q ; cin >> q ;
    deque<int> dp ;
    while(q--){
        string s ; cin >> s ;
        if(s=="PUSHFRONT"){
            int x ; cin >> x ;
            dp.push_front(x) ;
        }else if(s=="PRINTFRONT"){
            if(!dp.empty()) cout << dp.front() << '\n' ;
            else cout << "NONE\n" ;
        }else if(s=="POPFRONT"){
            if(!dp.empty()) dp.pop_front() ;
        }else if(s=="PUSHBACK"){
            int x ; cin >> x ;
            dp.push_back(x) ;
        }else if(s=="PRINTBACK"){
            if(!dp.empty()) cout << dp.back() << '\n' ;
            else cout << "NONE\n" ;
        }else{
            if(!dp.empty()) dp.pop_back() ;
        }
    }
}