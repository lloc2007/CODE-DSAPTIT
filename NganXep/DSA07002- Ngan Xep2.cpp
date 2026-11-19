#include<bits/stdc++.h>
using namespace std ;
int main(){
    ios_base::sync_with_stdio(false) ;
    cin.tie(0) ;
    int q ; cin >> q ;
    string s ; 
    stack<int> st ;
    while(q--){
        cin >> s ;
        if(s=="PUSH"){
            int x ; cin >> x ;
            st.push(x) ;
        }else if(s == "POP"){
            if(!st.empty()){
                st.pop() ;
            }
        }else{
            if(!st.empty()){
                cout << st.top() << '\n' ;
            }else{
                cout << "NONE\n" ;
            }
        }
    }
}