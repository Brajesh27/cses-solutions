// JAI SHREE RAM
#include "bits/stdc++.h"
using namespace std;
typedef long long int ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    ll s = (t * (t + 1)) / 2;
    if (s % 2 == 0)
    {
        ll a = s / 2;          // how much set 1 still needs
        vector<int> q, r;      // q = set 1, r = set 2
        for (int i = t; i >= 1; i--)
        {
            if (i <= a)        // i fits, so put it in set 1
            {
                q.push_back(i);
                a -= i;
            }
            else               // doesn't fit, so put it in set 2
            {
                r.push_back(i);
            }
        }
        cout << "YES\n";
        cout << q.size() << "\n";
        for (int x : q) cout << x << " ";
        cout << "\n";
        cout << r.size() << "\n";
        for (int x : r) cout << x << " ";
        cout << "\n";
    }
    else
    {
        cout << "NO\n";
    }
}