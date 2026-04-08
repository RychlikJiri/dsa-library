#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int, int> pii
#define pb push_back
#define ff first
#define ss second

const int INF = 1e9;
const long long LINF = 1e18;
const int MOD = 1e9 + 7;


void solve()
{
    ll n;
    cin >> n;

    cout << n;
    
    while (n != 1)
    {
        if (n % 2 == 0)
            n /= 2;
        else
            n = 3 * n + 1;
        cout << " " << n;
    }
    cout << endl;
}

int main() {

    solve();
    return 0;

    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
}
