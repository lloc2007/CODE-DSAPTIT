#include <bits/stdc++.h>
using namespace std ;
int main(){
    string s ;
    stack<int> st ;
    while(cin >> s){
        if(s == "push"){
            int x ; cin >> x ;
            st.push(x) ;
        }else if(s == "pop"){
            st.pop() ;
        }else{
            vector<int> v ;
            if(!st.empty()){
                while(!st.empty()){
                    v.push_back(st.top()) ;
                    st.pop() ;
                }
                reverse(v.begin(),v.end()) ;
                for(int i=0;i<v.size();i++){
                    st.push(v[i]) ;
                    cout << v[i] << " " ;
                } 
                cout << '\n' ;
            }else{
                cout << "empty" << '\n' ;
            }
        }
    }
}