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

int main() {
    GK();

    ll n,a,b; cin >> n >> a >> b;
    if(a!= b || a == 0 || b == 0){
        cout << "NO";
        return 0;
    }
    ll x1 = n & (2 * n);
    ll y1 = x1 | (2 * x1);

    ll x2 = n | (2 * n);
    ll y2 = x2 & (2 * x2);

    if (y1 == 2 * n || y2 == 2 * n) cout << "YES";
    else cout << "NO";

    return 0;
}
