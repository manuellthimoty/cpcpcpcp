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
    ll n,x; cin >> n >> x;
    vector<ll> a(n);
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    queue<ll> q;
    multiset<ll> st;
    for(auto x : a){
        st.insert(x);
    }
    auto it = st.begin();
    while(it != st.end()){
        if(*it <= x){
            q.push(*it);
            st.erase(it);
            it = st.begin();
        }
        else break;
    }
    ll accum = 0;
    ll ans = 0;
    while(st.size() + q.size() > 1){
        bool ada = !q.empty();
        if(!ada){
            // nums - k * x <= x
            // nums <= x(k+1)
            // k +1 >= nums/x
            // k >= ceil(nums/x) - 1
            // k =
            auto it = st.begin(); 
            ll nums = *it- accum;
            ll k = (nums+x-1)/x - 1;
            accum += k*x;
            // ll k = (nums-1)/x;
            ans += k;
            // q.push(nums - k * x);
            while(st.size() + q.size() > 1 && !st.empty()){
                it = st.begin();
                ll val = *it - accum;
                if(val <= x){
                    st.erase(it);
                    if(val > 0) q.push(val);
                }
                else break;
            }
            continue;
        }
        while(!q.empty() && st.size() + q.size() > 1){
            q.pop();
            accum += x;
            auto it = st.begin();
            while(it != st.end() && st.size() +q.size() > 1){
                ll curnum = *it;
                if(curnum - accum <= x){
                    ll val = curnum - accum;
                    it = st.erase(it);
                    if(val > 0){
                        q.push(val);
                    }
                }
                else {
                    break;
                }

            }            
            if(st.size() == 1) break;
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
