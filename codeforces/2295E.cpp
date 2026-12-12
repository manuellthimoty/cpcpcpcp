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

vector<vector<bool>> ada(1e3+5,vector<bool>(1e3+5,false));
vector<vector<ll>> dp(1e3+5,vector<ll>(1e3+5,0));
vector<vector<ll>> cnt(1e3+5,vector<ll>(1e3+5,0));


void solve(){
    int n; cin >> n;
    vector<pair<ll,ll>> nums(n);
    ll mxx = 0;
    ll mxy = 0;
    ll ans = 0;

    for(int i = 0 ;i < n ; i++){
        ll x,y; cin >> x >> y;
        nums[i] = {x,y};
        ada[x][y] = true;
        mxx = max(mxx,x);
        mxy = max(mxy,y);
        cnt[x][y]++;
    }
    for(int x = 1 ; x <= mxx ; x++){
        for(int y = 1 ; y <= mxy ; y++){
            ll before = max({dp[x-1][y-1],dp[x-1][y],dp[x][y-1]});
            if(!ada[x][y]){
                dp[x][y] = before;
                continue;
            }
            dp[x][y] = before+cnt[x][y];
        }
    }
    for(int x = 1 ; x <= mxx ; x++){
        for(int y = 1 ; y <= mxy ; y++){
            ans = max(ans,dp[x][y]);
        }
    }
    cout << ans << '\n';
    for(int i = 0 ;i < n ; i++){
        pair<ll,ll> curr = nums[i];
        ada[curr.first][curr.second] = false;
    }
    for(int x = 0 ; x <= mxx ; x++){
        for(int y = 0 ; y <= mxy ; y++){
            dp[x][y] = 0;
            cnt[x][y] = 0;
        }
    }
    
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
