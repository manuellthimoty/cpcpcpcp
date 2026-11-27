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
// 1, 2,,...,2^a

// even = a * d(x)
// odd = d(x)
void solve(){
    ll n ; cin >> n;
    ll cnt = 0;
    while(n > 0){
        if(n % 2 != 0) break;
        cnt++;
        n = n/2;
    }
    if(cnt > 1 || cnt == 0){
        cout << "Yes" << endl;
        return;
    }
    else{
        cout << "No" << endl;
        return;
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
