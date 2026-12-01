#include <bits/stdc++.h>
using namespace std;


bool usedDigit(int x, int d) {
    while (x > 0) {
        if (x % 10 == d) return true;
        x /= 10;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    // Sinh sẵn toàn bộ các số thỏa mãn <= 10^5 bằng hàng đợi
    vector<int> v;
    v.push_back(0);

    queue<int> q;
    for (int i = 1; i <= 5; i++) {
        q.push(i);
    }

    while (!q.empty()) {
        int x = q.front();
        q.pop();
        v.push_back(x);

        for (int d = 0; d <= 5; d++) {
            if (!usedDigit(x, d)) {
                int next_num = x * 10 + d;
                if (next_num <= 100000) {
                    q.push(next_num);
                }
            }
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int l, r;
        cin >> l >> r;
        auto it1 = lower_bound(v.begin(), v.end(), l);
        auto it2 = upper_bound(v.begin(), v.end(), r);
        cout << it2 - it1 << '\n';
    }
    return 0;
}