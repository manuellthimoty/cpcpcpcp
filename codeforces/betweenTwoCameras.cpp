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

using namespace std;

struct Fraction {
    ll num, den;
};

struct MergeTree {
    int n;
    vector<vector<int>> t;
    vector<vector<long long>> pre; // pre[p][j] = jumlah b dari j elemen pertama t[p]

    MergeTree(const vector<int>& a, const vector<long long>& b)
        : n(a.size()), t(4 * a.size()), pre(4 * a.size()) {
        build(1, 0, n - 1, a, b);
    }

    void build(int p, int l, int r, const vector<int>& a, const vector<long long>& b) {
        if (l == r) {
            t[p] = {a[l]};
            pre[p] = {0, b[l]};
            return;
        }
        int m = (l + r) / 2;
        build(p * 2, l, m, a, b);
        build(p * 2 + 1, m + 1, r, a, b);

        auto& A = t[p * 2];     auto& PA = pre[p * 2];
        auto& B = t[p * 2 + 1]; auto& PB = pre[p * 2 + 1];
        int sz = A.size() + B.size();
        t[p].resize(sz);
        pre[p].assign(sz + 1, 0);

        size_t i = 0, j = 0;
        for (int k = 0; k < sz; k++) {
            long long bv;
            if (j == B.size() || (i < A.size() && A[i] <= B[j])) {
                t[p][k] = A[i];
                bv = PA[i + 1] - PA[i];
                i++;
            } else {
                t[p][k] = B[j];
                bv = PB[j + 1] - PB[j];
                j++;
            }
            pre[p][k + 1] = pre[p][k] + bv;
        }
    }

    int countLE(int p, int l, int r, int ql, int qr, int x) {
        if (r < ql || qr < l) return 0;
        if (ql <= l && r <= qr)
            return upper_bound(t[p].begin(), t[p].end(), x) - t[p].begin();
        int m = (l + r) / 2;
        return countLE(p * 2, l, m, ql, qr, x) + countLE(p * 2 + 1, m + 1, r, ql, qr, x);
    }
    int countLE(int l, int r, int x) { return countLE(1, 0, n - 1, l, r, x); }

    int kth(int l, int r, int k) {
        const vector<int>& v = t[1];
        int lo = 0, hi = n - 1;
        while (lo < hi) {
            int mid = (lo + hi) / 2;
            if (countLE(l, r, v[mid]) >= k) hi = mid;
            else lo = mid + 1;
        }
        return v[lo];
    }

    // Jumlah b[i] untuk i di [ql,qr] dengan a[i] > x
    long long sumGreater(int p, int l, int r, int ql, int qr, int x) {
        if (r < ql || qr < l) return 0;
        if (ql <= l && r <= qr) {
                int pos = upper_bound(t[p].begin(), t[p].end(), x) - t[p].begin();
            return pre[p].back() - pre[p][pos];
        }
        int m = (l + r) / 2;
        return sumGreater(p * 2, l, m, ql, qr, x) + sumGreater(p * 2 + 1, m + 1, r, ql, qr, x);
    }
    long long sumGreater(int l, int r, int x) { return sumGreater(1, 0, n - 1, l, r, x); }
};

bool compareFractions(const Fraction& a, const Fraction& b) {
    return a.num * b.den < b.num * a.den;
}
bool compareFractionsPair(const pair<Fraction, ll>& a, const pair<Fraction, ll>& b) {
    if (a.first.den == 0 && b.first.den == 0) return a.second < b.second;
    if (a.first.den == 0) return false;
    if (b.first.den == 0) return true; 

    __int128 lhs = (__int128)a.first.num * b.first.den;
    __int128 rhs = (__int128)b.first.num * a.first.den;

    if (lhs != rhs) {
        return lhs < rhs;
    }
    return a.second < b.second;
}




struct Cat{
    ll x;
    ll y;
    ll w;
};
void solve(){
    ll n,d; cin >> n >> d;
    vector<Cat> cats(n+1);
    for(int i = 1; i <= n ; i++){
        ll X,Y,W; cin >> X >> Y >> W;
        cats[i] = {X,Y,W};   
    }
    vector<pair<Fraction,ll>> camsA(n+1),camsB(n+1);
    // camsA
    for(int i = 1; i <= n ; i++){
        ll deltaX = cats[i].x;
        ll deltaY = cats[i].y;
        camsA[i] = {{deltaY,deltaX},i};
    }
    // camsB
    for(int i = 1; i <= n ; i++){
        ll deltaX = d - cats[i].x;
        ll deltaY = cats[i].y;
        camsB[i] = {{deltaY,deltaX},i};
    }
    sort(camsA.begin()+1,camsA.end(),compareFractionsPair);
    sort(camsB.begin()+1,camsB.end(),compareFractionsPair);
    // for(int i = 1; i <= n ; i++){
    //     cout << camsA[i].second << " ";
    // }
    // cout << endl;
    // for(int i = 1; i <= n ; i++){
    //     cout << camsB[i].second << " ";
    // }
    vector<int> mapping(n+1);
    for(int i = 1; i <= n ; i++){
        int cur = camsA[i].second;
        mapping[cur] = i;
    }
    vector<int> temp(n+1,0);
    for(int i = 1; i <= n ; i++){
        temp[i] = mapping[camsB[i].second];
    }
    vector<ll> wi(n+1,0);
    vector<ll> suf(n+5,0);
    for(int i =1 ; i <= n ; i++){
        int cur = camsB[i].second;
        wi[i] = cats[cur].w;
    }
    for(int i = n ; i >=1 ; i--) suf[i] = suf[i+1] + wi[i];

    MergeTree mt = MergeTree(temp,wi);
    ll ans = 0;
    for(int i = 1; i <= n ; i++){
        ll sm = suf[i+1] -  mt.sumGreater(i+1,n,temp[i]);
        ll w = wi[i]*sm;
        ans += w;
    }
    cout << ans;

}
int main() {
    GK();

    int t=1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
