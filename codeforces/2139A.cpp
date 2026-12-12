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
    ll k,x; cin >> k >> x;
    ll tot = 1LL << (k+1);
    ll a = x; ll b = tot -x;
    ll cnt = 0;
    vector<ll> ord;
    while(a != tot/2 && b != tot/2){
        if(a < b){
            a *= 2;
            b = tot - a;
            ord.push_back(1);
        }
        else{
            b *= 2;
            a = tot - b;
            ord.push_back(2);
        }
        cnt++;
    }
    reverse(ord.begin(),ord.end());
    cout << cnt << '\n';
    for(auto x : ord) cout << x << " ";
    cout << '\n';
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
