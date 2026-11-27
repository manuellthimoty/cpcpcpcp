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

class MergeSortTree {
    ll size;
    vector<vector<ll>> tree;

    // banyak elemen < m di node ini
    ll countLess(ll node, ll m) const {
        const auto& v = tree[node];
        return lower_bound(v.begin(), v.end(), m) - v.begin();
    }

public:
    explicit MergeSortTree(const vector<ll>& a) {
        size = 1;
        while (size < (ll)a.size()) size <<= 1;

        tree.resize(2 * size);

        for (ll i = 0; i < (ll)a.size(); ++i)
            tree[size + i].push_back(a[i]);

        for (ll node = size - 1; node >= 1; --node) {
            const auto& left = tree[node * 2];
            const auto& right = tree[node * 2 + 1];
            tree[node].resize(left.size() + right.size());
            merge(left.begin(), left.end(),
                  right.begin(), right.end(),
                  tree[node].begin());
        }
    }

    // banyak i di [l, r) (0-based, r eksklusif) dengan a[i] < m
    ll query(ll l, ll r, ll m) const {
        ll answer = 0;
        l += size;
        r += size;

        while (l < r) {
            if (l & 1) answer += countLess(l++, m);
            if (r & 1) answer += countLess(--r, m);
            l >>= 1;
            r >>= 1;
        }
        return answer;
    }
};



void solve(){
    int n ; cin >> n;
    string s; s.resize(n); cin >> s;
    vector<int> cntpos(n,0), cntmin(n,0);
    if(s[0] == '+') cntpos[0]++;
    else cntmin[0]++;
    for(int i = 1 ; i < n ; i++){
        cntpos[i] = cntpos[i-1] + (s[i] == '+');
        cntmin[i] = cntmin[i-1] + (s[i] == '-');
    }
    auto summin = [&] (int l, int r){
        if(l == 0){
            return cntmin[r];
        }
        return cntmin[r] - cntmin[l-1];
    };

    auto sumpos = [&] (int l, int r){
        if(l == 0) return cntpos[r];
        return cntpos[r] - cntpos[l-1];
    };
    vector<ll> idx0,idx1,idx2;
    for(int i = 0; i < n ; i++){
        ll diffmod = cntmin[i] - cntpos[i];
        diffmod %= 3;
        diffmod += 3;
        diffmod %= 3;
        if(diffmod == 0) idx0.push_back(i);
        else if(diffmod == 1) idx1.push_back(i);
        else idx2.push_back(i);
    }

    vector<ll> temp0, temp1, temp2;
    temp0.resize(idx0.size());
    for(int i = 0 ; i < idx0.size() ; i++) temp0[i] = cntmin[idx0[i]] - cntpos[idx0[i]];

    temp1.resize(idx1.size());
    for(int i = 0 ; i < idx1.size() ; i++) temp1[i] = cntmin[idx1[i]] - cntpos[idx1[i]];
    
    temp2.resize(idx2.size());
    for(int i = 0 ; i < idx2.size(); i++) temp2[i] = cntmin[idx2[i]] - cntpos[idx2[i]];

    MergeSortTree mst0(temp0);  
    MergeSortTree mst1(temp1);   
    MergeSortTree mst2(temp2);
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        ll expected;
        if(i == 0){
            expected = 0;
        }
        else{
            expected = cntmin[i-1] - cntpos[i-1];
        }
        ll k = expected;
        expected %= 3; expected += 3; expected %= 3;

        if(expected == 0){
            auto it = upper_bound(idx0.begin(),idx0.end(),i);
            ll cnt = idx0.end() - it;
            ll idx = it - idx0.begin();
            ll cntneg = mst0.query(idx,idx0.size(),k);
            ans += cnt - cntneg;
        }
        else if(expected == 1){
            auto it = upper_bound(idx1.begin(),idx1.end(),i);
            ll cnt = idx1.end() - it;
            ll idx = it - idx1.begin();
            ll cntneg = mst1.query(idx,idx1.size(),k);
            ans += cnt - cntneg;
        }
        else{
            auto it = upper_bound(idx2.begin(),idx2.end(),i);
            ll cnt = idx2.end() - it;
            ll idx = it - idx2.begin();
            ll cntneg = mst2.query(idx,idx2.size(),k);
            ans += cnt - cntneg;
        }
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
