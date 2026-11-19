#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end());

        long long ans = 0;
        for (int i = 0; i < n - 2; i++) {
            // Cắt tỉa nhanh: nếu 3 số nhỏ nhất từ i đã >= k thì các bước sau chắc chắn không thỏa mãn
            if (a[i] + a[i + 1] + a[i + 2] >= k) break;

            int l = i + 1, r = n - 1;
            while (l < r) {
                if (a[i] + a[l] + a[r] < k) {
                    // Mảng đã tăng dần nên a[r] thỏa mãn thì mọi phần tử từ l+1 đến r đều thỏa mãn
                    ans += (r - l);
                    l++;
                } else {
                    r--;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}