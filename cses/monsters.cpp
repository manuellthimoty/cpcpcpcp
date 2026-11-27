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
int main() {
    GK();

    int n,m; cin >> n >> m;
    vector<string> s(n);
    for(int i = 0 ;i < n ;i++){
        s[i].resize(m); cin >> s[i];
    }
    int curi = -1, curj = -1;
    for(int i =0; i < n ; i++){
        for(int j =0 ; j < m ; j++){
            if(s[i][j] == 'A'){
                curi = i;
                curj = j;
            }
        }
    }
    bool can = false;
    

    return 0;
}
