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

void solve(){
    ll n,q; cin >> n >> q;
    ll mn = 1e14;
    ll mx = 0;
    for(int i = 0 ; i < n ; i++){
        ll m,c; cin >> m >> c;
        mn = min(m,mn);
        mx = max(m,mx);
    } 
    while(q--){
        int op; cin >> op;
        if(op == 1){
            ll mj,cj; cin >> mj >> cj;
            mn = min(mj,mn);
            mx = max(mj,mx);
        }
        else{
            ll a,b; cin >> a >> b;
            if(a < b){
                ll ans = 100 * b + (a-b) * mn;
                cout << ans << endl;
            }
            else{
                ll ans = 100*b + (a-b) * mx;
                cout << ans << endl;
            }
        }
    }
}
int main() {
    GK();

    int t=1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
