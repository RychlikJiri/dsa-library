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

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        a[i] = i + 1;
    }
    ll sum  = (ll)n * (n + 1) / 2;

    if (sum % 2 == 1) {
        cout << "NO\n";
        return;
    }
    sum /= 2;

    cout << "YES\n";

    auto temp = partition_point(a.begin(), a.end(), [n, &sum](int min)
    {
        return (ll)(min + n) / 2 * (n - min + 1) >= sum;
    });

    if(temp == a.end()) {
        temp = a.end() - 1;
    }

    ll x = *temp;
    sum -= (n + x)  * (n - x + 1)/ 2;
    cout << n - x + 1 + (sum > 0) << endl;

    for (int i = x; i <= n; i++) {
        cout << i << " ";
    }
    if (sum > 0) {
        cout << sum;
    }
    cout << endl;

    cout << x - 2 + (sum == 0) << endl;
    
    while(--x)
    {
        if (x != sum) {
            cout << x << " ";
        }
    }
    cout << endl;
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
