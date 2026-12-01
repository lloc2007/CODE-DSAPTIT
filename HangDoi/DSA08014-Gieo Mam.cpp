#include <bits/stdc++.h>
using namespace std;

int R, C, a[505][505];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};

struct Cell {
    int r, c, day;
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        cin >> R >> C;
        queue<Cell> q;
        int seeds = 0; // Đếm tổng số hạt chưa nảy mầm (số 1)

        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                cin >> a[i][j];
                if (a[i][j] == 2) {
                    q.push({i, j, 0}); // Đẩy tất cả cây non vào hàng đợi ở ngày 0
                } else if (a[i][j] == 1) {
                    seeds++;
                }
            }
        }

        int ans = 0;
        while (!q.empty()) {
            Cell cur = q.front();
            q.pop();
            ans = max(ans, cur.day);

            for (int k = 0; k < 4; k++) {
                int i1 = cur.r + dx[k];
                int j1 = cur.c + dy[k];
                // Luôn kiểm tra biên trước khi truy cập mảng a
                if (i1 >= 0 && i1 < R && j1 >= 0 && j1 < C && a[i1][j1] == 1) {
                    a[i1][j1] = 2; // Hạt đã nảy mầm thành cây non
                    seeds--;
                    q.push({i1, j1, cur.day + 1});
                }
            }
        }

        // Nếu vẫn còn hạt chưa nảy mầm thì in -1
        if (seeds > 0) cout << "-1\n";
        else cout << ans << '\n';
    }
    return 0;
}