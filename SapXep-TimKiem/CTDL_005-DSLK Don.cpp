#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, k;
    cin >> n; 
    
    int a[n];
    for(int &x : a) cin >> x;
    
    
    cin >> k;
    
    
    for(int x : a) {
        if(x != k) {
            cout << x << " ";
        }
    }
    
    return 0;
}