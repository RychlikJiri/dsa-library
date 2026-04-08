#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int, int>
#define pb push_back
#define ff first
#define ss second

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;


void solve()
{
    ll n;
    cin >> n;

    ll sum = 0;
    ll last = 0;

    while(n--)
    {
        ll x;
        cin >> x;

        if (x < last)
        {
            sum += (last - x);
        }
        else
        {
            last = x;
        }
    }
    cout << sum << endl;
}

int main() {
    
    solve();
    return 0;

    /*
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
    */
}
