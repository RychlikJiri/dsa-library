#include <bits/stdc++.h>
using namespace std;


int main() {

    long long t;
    cin >> t;
    while (t--)
     {
    long long n;
    long long x; 
    long long y;
    cin >> n >> x >> y;

    long long temp;
    vector<long long> banks;

    while (n--) {
        cin >> temp;
        banks.push_back(temp);
    }

    long long sum = 0;
    for (long long i = 0; i < banks.size(); i++) 
    {
        sum += banks[i] / x;
    }
    long long result = 1;

    for (long long i = 0; i < banks.size(); i++) 
    {
        result = max(result, y * (sum - banks[i] / x) + banks[i]);
    }

    cout << result << endl;
    }
}