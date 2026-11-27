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
    vector<int> p(n+1), ans(n+1,-1);
    vector<int> idx(n+1);
    for(int i = 1; i <= n ; i++){
        cin >> p[i];
        idx[p[i]] = i;
    }
    set<int> st;
    st.insert(idx[1]);
    ans[idx[1]] = 1;
    for(int x = 2 ; x <= n ; x++){
        int curpos = idx[x];
        auto it = st.upper_bound(curpos);
        if(it != st.begin()){
            it--;
            int curval = ans[*it];
            ans[curpos] = curval+1;
        }
        else{
            ans[curpos] = 1;
        }
        st.insert(curpos);
    }
    set<int> cnt;
    for(int i =1 ; i <= n ; i++){
        cnt.insert(ans[i]);
    }
    cout << cnt.size() << '\n';
    for(int i =1 ; i <= n ; i++){
        cout << ans[i] << " ";
    }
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
