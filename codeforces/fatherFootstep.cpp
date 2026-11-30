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

// number of changes = X
// num of blocks k = K
//  ererr   k kk kk     kk kkk kk kkk kkk 


void solve(){
    ll n ;cin >> n;
    vector<ll> a(n+1);
    for(int i =1 ; i <= n; i++) cin >> a[i];
    vector<ll> cnt(n+1,0);
    vector<ll> comp;
    for(int i =1 ; i <= n ; i++){
        if(comp.empty() || comp.back() != a[i]) comp.push_back(a[i]);
    }
    if(comp.size() == 1){
        cout << 0 << endl;
        return;
    }
    ll tot = comp.size()-1;
    // for(auto x : comp) cout << x << " ";
    for(int i = 0 ; i < comp.size() ; i++){
        cnt[comp[i]]++;
        if( i > 0 && i + 1 < comp.size() && comp[i-1] == comp[i+1]) cnt[comp[i]]++;
    }
    ll mx = cnt[0];
    for(int i = 1; i <= n ; i++){
        if(i == a[1]) mx = max(mx,cnt[i]);
        else mx = max(mx,cnt[i]);
    }
    cout << tot - (mx) << endl;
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
