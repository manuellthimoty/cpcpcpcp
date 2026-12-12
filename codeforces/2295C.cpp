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


// dp[i][1] = -1
// a[i] + x >= a[i] * x
// a[i] >= x(a[i]-1)
void solve(){
    int n ; cin >> n;
    ll x; cin >> x;
    vector<char> symbol(n,'-');
    vector<ll> a(n);
    bool oks= true;
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    for(int i = 1; i <n ; i++){
        if(a[i] >= a[i-1]){
            symbol[i] = '-';
        }
        // a[i-1] > a[i]
        else if(a[i] >= x*(a[i]-1)){
            
            if(a[i] * x >= a[i-1]){
                a[i] *= x;
                symbol[i] = '*';
            }
            else if(a[i] + x >= a[i-1]){
                a[i] += x;
                symbol[i] = '+';
            }
            else{
                if(a[i] + x >= a[i-1]){
                    a[i] += x;
                    symbol[i] = '+';
                }
                else if(a[i] * x >= a[i-1]){
                    a[i] *= x;
                    symbol[i] = '*';
                }
                else{
                    oks = false;
                    break;
                }
            }
        }
        else{
            if(a[i] + x >= a[i-1]){
                a[i] += x;
                symbol[i] = '+';
            }
            else if(a[i] * x >= a[i-1]){
                a[i] *= x;
                symbol[i] = '*';
            }
            else{
                oks = false;
                break;
            }
        }
    }
    // for(int i = 0 ; i < n ; i++) cout << a[i] << ' ';
    // cout << endl;
    if(!oks){
        cout << -1 << '\n';
        return;
    }
    for(int i = 0 ;i < n ; i++) cout << symbol[i];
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
