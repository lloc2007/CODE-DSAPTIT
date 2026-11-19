#include <bits/stdc++.h>
using namespace std;
int n;
const int N = 5e6 + 1;
int a[N];

int main(){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; cin >> t;
    while(t--){
        cin >> n;
        for(int i = 0; i < n; i++) cin >> a[i];
        sort(a, a + n);
        for(int i = 0; i < n; i++) cout << a[i] << " ";
        cout << '\n';
    }
    return 0;
}