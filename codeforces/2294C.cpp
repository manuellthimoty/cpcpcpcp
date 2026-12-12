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
    int n ; cin  >> n;
    vector<int> a(n+1);
    for(int i =1 ; i <= n ; i++) cin >> a[i];
    vector<ll> pref(n+1,0);
    ll ans = 0;

    for(int i = 1 ; i <= n ; i++) pref[i] = pref[i-1] + a[i];
    ll sum = pref[n];
    map<ll,ll> cnt;
    cnt[pref[1]]++;
    for(int j = 2 ; j <n ; j++){
        if(sum - pref[j] == -1){
            cnt[pref[j]]++;
            if(pref[j] == 0){
                ans += j-1;
            }
            continue;
        }
        ll expected;
        if((sum - pref[j]) == 0){
            expected = pref[j];
        }
        else if(pref[j] % (sum - pref[j]+1) != 0){
            cnt[pref[j]]++;
            continue;
        }
        else expected = pref[j]/(sum-pref[j]+1);
        auto it = cnt.find(expected);
        if(it != cnt.end()){
            // cout << j << " ";
            ans += it->second;
        }
        cnt[pref[j]]++;
    }
    cout << ans << '\n';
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
