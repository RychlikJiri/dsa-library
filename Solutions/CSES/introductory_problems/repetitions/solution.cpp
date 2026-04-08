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
    int max = 0;
    int current = 0;

    char last = 'J';
    char temp;

    while(cin >> temp)
    {
        if(temp == last)
        {
            current++;
        }
        else
        {
            max = std::max(max, current);
            current = 1;
            last = temp;
        }

    }

    max = std::max(max, current);
    cout << max << endl;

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
