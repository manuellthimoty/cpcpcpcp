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
    int n ; cin >> n;
    vector<int> p(n+1);
    
    for(int i = 1; i <= n ; i++) cin >> p[i];
    vector<int> pos(n+1);
    for(int i = 1; i <= n ; i++) pos[p[i]] = i;
    set<pair<int,int>> rentang;
    ll ans = 0;
    int cur = 1;
    ll R = n;
    ll L = 1;
    ll A = pos[cur] - L;
    ll B = R - pos[cur];
    if(A == 0){
        ans += R-L+1;
        if(L+1 <= R)
            rentang.insert({L+1,R});
    }
    else if(B == 0){
        ans += R-L+1;
        if(L <= R-1)
            rentang.insert({L,R-1});
    }
    else{
        ans+=2;
        rentang.insert({L,pos[cur]-1});
        rentang.insert({pos[cur]+1,R});
    }
    for(int x = 2; x <= n ; x++){
        int posTarget = pos[x];
        auto it = rentang.upper_bound({posTarget, INT_MAX});
        --it;
        L = it->first;
        R = it->second;
        A = posTarget - L;
        B = R - posTarget;
        rentang.erase(it);  
        if(A == 0){
            ans+= R-L+1;
            if(L+1 <= R) rentang.insert({L+1,R});
        }
        else if(B == 0){
            ans+= R-L+1;
            if( L <= R-1) rentang.insert({L,R-1});
        }
        else{
            ans+=2;
            if(L <= posTarget-1) rentang.insert({L,posTarget-1});
            if(posTarget+1<=R )rentang.insert({posTarget+1,R});
        }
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
