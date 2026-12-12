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
    vector<int> p(n);
    for(int i = 0 ; i < n ; i++) cin >> p[i];
    priority_queue<pair<int,int>> pq;
    for(int i = 0 ; i < n ; i++){
        pq.push({p[i],i+1});
    }
    ll ans = 0;
    int cur = 1;
    while(!pq.empty()){
        pair<int,int> depan = pq.top();
        pq.pop();
        int id = depan.second;
        ans += abs(cur-id);
        cur = id;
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
