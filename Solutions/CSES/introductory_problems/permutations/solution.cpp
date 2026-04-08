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
    int n;
    cin >> n;
    
    if (n == 1)
    {
        cout << 1 << endl;
        return;
    }

    if (n <= 3)
    {
        cout << "NO SOLUTION" << endl;
        return;
    }

    for (int i = 1; i <= n / 2; i += 1)
    {
        cout << n / 2 + i << " " << i << " ";
    }
    if (n % 2 == 1)
    {
        cout << n << endl;
    }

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
