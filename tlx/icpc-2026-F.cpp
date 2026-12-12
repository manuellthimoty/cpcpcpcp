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
    ll n; cin >> n;
    vector<ll> a(n);
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    vector<ll> sorted = a;
    sort(sorted.begin(),sorted.end());
    vector<ll> temp;
    for(int i = 0;i < n ; i++){
        if(temp.empty() || temp.back() != sorted[i]) temp.push_back(sorted[i]);
    }
    int i = 0;
    int j = temp.size()-1;
    ll q; cin >> q;
    map<ll,ll> mp;

    for(int i = 0; i < n ; i++) {
        mp[a[i]] = a[i];
    }
    int cnt = 0;
    ll Racc = 0;

    while(q--){
        char op; cin >> op;
        if(op == '?'){
            ll idx; cin >> idx;
            if(i > j || mp[a[idx-1]] == -1){
                cout << "N/A" << '\n';
                continue;
            }
            if(cnt % 2 == 0){
                cout << Racc + mp[a[idx-1]] << '\n';
            }
            else{
                cout << Racc - mp[a[idx-1]] << '\n';
            }
        }
        else{
            if(cnt % 2 == 0){
                ll actualmx = Racc + mp[temp[j]];
                Racc = actualmx - Racc;
                mp[temp[j]] = -1;
                j--;
            }
            else{
                ll actualmn = Racc - mp[temp[i]];
                Racc = actualmn - Racc;
                mp[temp[i]] = -1;
                i++;
            }
            cnt++;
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
