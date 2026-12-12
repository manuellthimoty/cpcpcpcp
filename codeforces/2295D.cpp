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

bool horiz(char c) { return c == 'L' || c == 'R'; }
char opp(char c) {
    if (c == 'L') return 'R';
    if (c == 'R') return 'L';
    if (c == 'U') return 'D';
    return 'U';
}


void solve(){
    int n ; cin >> n;
    string s; s.resize(n); cin >> s;
    // map<ll,set<ll>> mpx;
    // map<ll,set<ll>> mpy;
    ll ans = 0;
    ll ru = 0;
    for(int i = 0 ; i < n ; i++){
        if(i > 0 && s[i-1] == opp(s[i])) ans += ru;
        if(i > 0 && horiz(s[i]) == horiz(s[i-1]))ru++;
        else ru = 1;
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
