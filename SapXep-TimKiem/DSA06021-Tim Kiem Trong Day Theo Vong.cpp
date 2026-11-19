#include <bits/stdc++.h>
using namespace std;
int n, x, a[(int)1e7 + 1];

int search_rotated(int a[], int n, int x) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        
        if (a[mid] == x) return mid;
        
        // Nếu nửa trái được sắp xếp bình thường
        if (a[l] <= a[mid]) {
            // Kiểm tra xem x có nằm trong nửa trái không
            if (a[l] <= x && x <= a[mid]) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        } 
        // Nếu nửa phải được sắp xếp bình thường
        else {
            // Kiểm tra xem x có nằm trong nửa phải không
            if (a[mid] <= x && x <= a[r]) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
    }
    return -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t; 
    cin >> t;
    while (t--) {
        cin >> n >> x;
        for (int i = 0; i < n; i++) cin >> a[i];
        
        
        int pos = search_rotated(a, n, x);
        
        if (pos == -1) cout << -1 << "\n";
        else cout << pos + 1 << "\n"; 
    }
}