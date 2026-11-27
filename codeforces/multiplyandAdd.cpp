#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define YES cout << "YES" << endl;
#define NO cout << "NO" << endl;
#define vll vector<ll>
#define vint vector<int>
#define input(a,l,r) for(int i = l ; i < r ; i++) cin >> a[i];
#define REP(i,l,r) for(int i = l ; i < r ; i++)
#define REPLL(i,l,r) for(ll i = l ; i < r ; i++)
#define GK() ios::sync_with_stdio(false);cin.tie(nullptr)
using i128 = __int128_t;

void solve(){
    ll n,m; cin >> m >> n;
    if ((i128)m * m + m < n) {
        cout << "NO\n";
        return;
    }
    cout << "YES" << endl;
     if (m == 0) {
        cout << "0 0 0\n";
        return;
    }
    ll a= m;
    ll b = min(m,n/m);
    ll c = n - a * b;
    cout << a << " " << b << " " << c << endl;
}
int main() {
    GK();

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
