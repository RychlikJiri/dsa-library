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
    ll row, col;
    cin >> row >> col;

    ll idk = max(row, col);

    ll ans = idk % 2 == 1 ? (idk - 1) * (idk - 1) + col + (idk - row) : (idk - 1) * (idk - 1) + row + (idk - col);

    cout << ans << "\n";

}

int main() {
    
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
}
