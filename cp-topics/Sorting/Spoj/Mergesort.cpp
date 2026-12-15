// topic: Sorting
#include <bits/stdc++.h>
using namespace std;

void mergeSort(int l, int r, vector<int> &v)
{
    if (r - l + 1 < 2)
        return;

    int mid = l + (r - l) / 2;
    mergeSort(l, mid, v);
    mergeSort(mid + 1, r, v);

    int size = r - l + 1;
    vector<int> tmp;
    int LS = l, RS = mid + 1;
    for (int i = 0; i < size; i++)
    {
        if (LS > mid)
        {
            tmp.push_back(v[RS]);
            RS++;
        }
        else if (RS > r)
        {
            tmp.push_back(v[LS]);
            LS++;
        }
        else if (v[LS] <= v[RS])
        {
            tmp.push_back(v[LS]);
            LS++;
        }
        else
        {
            tmp.push_back(v[RS]);
            RS++;
        }
    }

    for (int i = 0; i < size; i++)
    {
        v[l + i] = tmp[i];
    }
}

void solve()
{
    int n;
    vector<int> inp;
    while (cin >> n)
        inp.push_back(n);

    mergeSort(0, inp.size() - 1, inp);

    for (auto i : inp)
        cout << i << " ";
    cout << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    while (t--)
    {
        solve();
    }

    return 0;
}
