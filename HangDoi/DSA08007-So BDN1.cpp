#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    // Sinh sẵn toàn bộ số BDN < 2^63 một lần duy nhất
    vector<ll> bdn;
    queue<ll> q;
    q.push(1);
    while (!q.empty()) {
        ll x = q.front();
        q.pop();
        bdn.push_back(x);
        if (x <= LLONG_MAX /10) { // Tránh tràn số khi nhân 10
            q.push(x * 10);
            q.push(x * 10 + 1);
        }
    }

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        // Đếm số phần tử <= n
        cout << upper_bound(bdn.begin(), bdn.end(), n) - bdn.begin() << '\n';
    }
    return 0;
}