#include <bits/stdc++.h>
using namespace std;
int n, a[1005];
vector<vector<int>> v;
void Sort(int a[], int n)
{

    for (int i = 0; i < n - 1; i++)
    {
        bool check = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                swap(a[j], a[j + 1]);
                check = true;
            }
        }
        if (!check)
            break;
        vector<int> tmp;
        for (int k = 0; k < n; k++)
            tmp.push_back(a[k]);
        v.push_back(tmp);
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        v.clear();
        cin >> n;
        for (int i = 0; i < n; i++)
            cin >> a[i];
        Sort(a, n);
        for (int i = v.size() - 1; i >= 0; i--)
        {
            cout << "Buoc " << i + 1 << ": ";
            for (int j = 0; j < v[i].size(); j++)
                cout << v[i][j] << " ";
            cout << "\n";
        }
    }
}