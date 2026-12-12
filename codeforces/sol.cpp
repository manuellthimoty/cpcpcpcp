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
    string s;cin >> s;
    int n = s.size();
    ll cnt1 = 0;
    ll cnt0 = 0;
    for(auto x : s){
        if(x == '1') cnt1 ++;
        else cnt0 ++;
    }
    ll mx = 0;

    // 2^k a - 2^k x = 2^m b - 2^m x
    // 2^k a - 2^m b = x(2^k - 2^m)
    // 2^ka - 2^m b/ (2^k - 2^m) = x
    ll mn = 1e10;
    for(int i = 0 ; i < n ; i++){
        int cur = s[i]-'0';
        if(i % 2 == 1) cur ^= 1;
        ll curcnt1 = cnt1;
        ll curcnt0 = cnt0;
        if(cur ==  1) curcnt1--; 
        else curcnt0--;
        cnt1 = curcnt0;
        cnt0 = curcnt1;
        if(cur == 1) cnt1++;
        else cnt0++;
        mx = max(mx,cnt1);
        mn = min(mn,cnt1);
    }
    cout << mn << " " << mx;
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
