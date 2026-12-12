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

    vector<string> grid;
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back(); // jaga-jaga file CRLF (Windows)
        if (!line.empty()) grid.push_back(line);
    }

    int R = grid.size();
    int C = R ? grid[0].size() : 0;
    cout << R << " " << C << "\n";
    
    ll mx = 0;
    for(int i = 0 ; i < R ; i++){
        mx = max(mx,(ll)grid[i].size());
    }
    ll ans = 0;
    for(int i = 0;i < R ; i++){
        string& cur = grid[i];
        ll curans = cur.size();
        for(int len = 1; len <= 10 ; len++){
            bool oks = true;
            for(int start = 0 ; start < cur.size() ; start++){
                set<char> st;
                for(int j = start ; j < cur.size() ; j += len){
                    // if(j >= cur.size()) break;
                    st.insert(cur[j]);
                }
                if(st.size() > 2){
                    oks = false;
                    break;
                }
                if(st.size() == 2 && (st.find('?') == st.end())){
                    oks = false;
                    break;
                }
            }
            if(oks){
                curans = min(curans,(ll)len);
            }
        }
        cout << curans << endl;
        ans += curans;
    }
    cout << ans;
    return 0;
}
