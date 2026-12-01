#include <bits/stdc++.h>
using namespace std;

#define si pair<string, int>

int solve(string s, string t, unordered_set<string> &dict) {
    if (s == t) return 1;
    if (dict.count(t) == 0) return -1;

    queue<si> q;
    q.push({s, 1});
    dict.erase(s); // Đánh dấu đã thăm bằng cách xóa khỏi tập

    while (!q.empty()) {
        string u = q.front().first;
        int step = q.front().second;
        q.pop();

        for (int i = 0; i < u.size(); i++) {
            char old_char = u[i];
            for (char c = 'A'; c <= 'Z'; c++) {
                if (c == old_char) continue;
                u[i] = c;
                if (dict.count(u)) {
                    if (u == t) return step + 1  ;
                    q.push({u, step + 1});
                    dict.erase(u);
                }
            }
            u[i] = old_char; 
        }
    }
    return -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;
    while (T--) {
        int n;
        string s, t;
        cin >> n >> s >> t;

        unordered_set<string> dict;
        for (int i = 0; i < n; i++) {
            string x;
            cin >> x;
            dict.insert(x);
        }
        cout << solve(s, t, dict) << '\n';
    }
    return 0;
}