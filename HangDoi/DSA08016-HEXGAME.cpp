#include <bits/stdc++.h>
using namespace std;

string trai(const string &a) {
    string res = a;
    res[0] = a[3]; res[1] = a[0]; res[5] = a[1];
    res[8] = a[5]; res[7] = a[8]; res[3] = a[7];
    return res;
}

string phai(const string &a) {
    string res = a;
    res[1] = a[4]; res[2] = a[1]; res[6] = a[2];
    res[9] = a[6]; res[8] = a[9]; res[4] = a[8];
    return res;
}

int hexgame( string start,  string target) {
    if (start == target) return 0;
    queue<pair<string, int>> q;
    unordered_set<string> visited;

    q.push({start, 0});
    visited.insert(start);

    while (!q.empty()) {
        auto [cur, step] = q.front();
        q.pop();

        string l = trai(cur);
        if (l == target) return step + 1;
        if (!visited.count(l)) {
            visited.insert(l);
            q.push({l, step + 1});
        }

        string r = phai(cur);
        if (r == target) return step + 1;
        if (!visited.count(r)) {
            visited.insert(r);
            q.push({r, step + 1});
        }
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    string target = "1238004765";
    while (t--) {
        string start = "";
        for (int i = 0; i < 10; i++) {
            int x;
            cin >> x;
            start += char('0' + x);
        }
        cout << hexgame(start, target) << '\n';
    }
    return 0;
}