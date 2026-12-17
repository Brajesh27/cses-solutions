// JAI SHREE RAM
// In this problem, the main concept is finding layer, considering how each elements fell into the layer
// The approach over here is
// First find the max of (y,x). and this is the layer of element
// In each layer, the maximum element is it's square
// then we proceed with operations, which can be done through looking at the example
//
#include "bits/stdc++.h"
using namespace std;
typedef long long int ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--)
    {
        ll y, x;
        cin >> y >> x;
        ll k = max(y, x);
        if (k % 2 == 0)
        {
            ll c = y;
            y = x;
            x = c;
        }
        if (x == k)
        {
            cout << k * k - (y - 1);
        }
        else
        {
            cout << (k - 1) * (k - 1) + x;
        }

        cout << "\n";
    }
}