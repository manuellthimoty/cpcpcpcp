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


struct Node {
    long long tot, pref, suf, mx;
};

Node Merge(Node l, Node r) {
    Node res;
    res.tot = l.tot + r.tot;
    res.pref = max(l.pref, l.tot + r.pref);
    res.suf = max(r.suf, r.tot + l.suf);
    res.mx = max({l.mx, r.mx, l.suf + r.pref});
    return res;
}
const int M_MAX = 100005;
Node seg[4 * M_MAX];

void build(int node, int l, int r) {
    if (l == r) {
        seg[node] = {0, 0, 0, 0};
        return;
    }
    int mid = (l + r) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    seg[node] = Merge(seg[2 * node], seg[2 * node + 1]);
}

void update(int node, int l, int r, int pos, long long val) {
    if (l == r) {
        seg[node] = {val, val, val, val};
        return;
    }
    int mid = (l + r) / 2;
    if (pos <= mid) update(2 * node, l, mid, pos, val);
    else            update(2 * node + 1, mid + 1, r, pos, val);
    seg[node] = Merge(seg[2 * node], seg[2 * node + 1]);
}

Node query(int node, int l, int r, int L, int R) {
    if (L <= l && r <= R) return seg[node];
    int mid = (l + r) / 2;
    if (R <= mid) return query(2 * node, l, mid, L, R);
    if (L > mid)  return query(2 * node + 1, mid + 1, r, L, R);
    return Merge(query(2 * node, l, mid, L, R),
                 query(2 * node + 1, mid + 1, r, L, R));
}

struct Operations{
    ll L;
    ll R;
    ll X;
};

struct Queries{
    ll K;
    ll S;
    ll T;
};

int main() {
    GK();
    
    ll n,m ; cin >> n >> m;
    // vector<ll> X(n+1,0);
    build(1,1,m);
    vector<Operations> op(m+1);
    for(int i = 1; i <= m ; i++){
        ll l,r,x; cin >> l >> r >> x;
        op[i] = {l,r,x};
    }
    ll Q; cin >> Q;
    vector<Queries> q(Q+1);
    for(int i = 1 ; i <= Q ; i++){
        ll k,s,t;cin >> k >> s >> t;
        q[i] = {k,s,t};
    }
    // sort(q.begin()+1,q.end());
    vector<vector<ll>> idxL(n+1);
    for(int i = 1; i <= m ; i++){
        ll left = op[i].L;
        idxL[left].push_back(i);
    }
    vector<vector<ll>> idxR(n+2);
    for(int i = 1; i <= m ; i++){
        ll right = op[i].R;
        idxR[right+1].push_back(i);
    }

    vector<ll> ans(Q+1);
    vector<vector<ll>> targetK(n+1);
    for(int i = 1 ; i <= Q; i++){
        ll curK = q[i].K;
        targetK[curK].push_back(i);
    }
    for(int K = 1 ; K <= n ; K++){
        vector<ll>& targetOn = idxL[K];
        for(auto& x : targetOn){
            update(1,1,m,x,op[x].X);
        }
        vector<ll>& targetOff = idxR[K];
        for(auto& x : targetOff){
            update(1,1,m,x,0);
        }
        for(auto x : targetK[K]){
            ll s = q[x].S;
            ll t = q[x].T;
            ans[x] = query(1,1,m,s,t).mx;
        }
    }
    for(int i = 1; i <= Q; i++){
        cout << ans[i] << '\n';
    }
    return 0;
}
