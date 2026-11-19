#include<bits/stdc++.h>
using namespace std ;
int n , a[1000005] ;
vector<int> chan , le ;
int main(){
    cin >> n ;
    for(int i=1;i<=n;i++){
        cin >> a[i] ;
        if(i%2==0) chan.push_back(a[i]) ;
        else le.push_back(a[i]) ;
    }
    sort(begin(le),end(le)) , sort(begin(chan),end(chan),greater<int>()) ;
    int i = 0 , j=0 ;
    while(i<le.size()&&j<chan.size()){
        cout << le[i++] << " " << chan[j++] << " " ;
    }
    while(i<le.size()){
        cout << le[i++] << " " ;
    }
    while(j<chan.size()){
        cout << chan[j++] << " " ;
    }
}