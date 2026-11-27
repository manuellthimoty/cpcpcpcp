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
    int n ;cin >> n;
    ll k; cin >> k;
    vector<int> a(n+1);
    vector<int> pos(n+1);
    vector<vector<int>> allpos(n+1);

    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
        // pos[a[i]] = i;
        allpos[a[i]].push_back(i);
    }
   
    for(int i =1 ; i <= n ; i++) sort(allpos[i].begin(),allpos[i].end());
    ll ans = 0;
    auto check = [&] (int nums, int idx){
        auto it1 = lower_bound(allpos[nums].begin(),allpos[nums].end(),idx);
        auto it2 = upper_bound(allpos[nums].begin(),allpos[nums].end(),n-k+idx);
        it2--;
        ll len = it2 - it1+1;
        return len == (n-k+1) ;
    };
    for(int i = 1; i <= k ; i++){
        int num = a[i];
        if(check(num,i)) ans++;
    }
    cout << ans << endl;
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
