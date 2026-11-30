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

ll gcd(ll a, ll b){
    if(a == 0) return b;
    if(b == 0) return a;
    return gcd(b, a %b);
}

string convert(int n, int mxSz){
    string s;
    while(n > 0){
        if(n % 2 == 1){
            s += '1';
        }
        else s += '0';
        n = n/2;
    }
    while(s.size() < mxSz){
        s += '0';
    }
    return s;
}
ll lcm(ll a, ll b){
    return a * (b/gcd(a,b));
}
void solve(){
    ll n ; cin >> n;
    vector<ll>  a(n+1);
    for(int i =1 ; i <= n ; i++){
        cin >> a[i];
    }
    sort(a.begin()+1,a.end());
    ll M = (1 << n);
    vector<string> s(M+1);
    for(int i = 1 ; i <= M ; i++){
        s[i] = 'X';
        string temp; cin >> temp;
        s[i] += temp;
    }
    vector<ll> ansA(M+1,-1), ansB(M+1,-1);
    ll idx = 1;
    ll cntsolo = 0;
    vector<bool> used(M+5,false);
    
    for(int i = 1; i <= M ; i++){
        ll cntpagar = 0;
        for(int j = 1; j <= M ; j++){
            if(s[i][j] == '#') cntpagar++;
        }
        if(cntpagar == M/2){
            if(idx <= n) 
            {
                ansA[i] = a[idx];
                used[i] = true;
                idx++;

            }
            cntsolo++;
        }
    }
    // for(int i = 1; i <= M ; i++){
    //     cout << s[i] << endl;
    // }
    vector<ll> all;
    all.push_back(0);
    for(int i = 0 ; i < M ; i++){
        string tmp = convert(i,n);
        ll prodd = 1;
        for(int j = 0 ; j < n ; j++){
            if(tmp[j] == '1') prodd *= a[j+1];
        }
        all.push_back(prodd);
    }
    sort(all.begin(),all.end());
    if(cntsolo != n){
        cout << "No" << endl;
        // cout <<"TES" << endl;
        return;
    }
    for(int j = 1; j <= M ; j++){
        ll prod = 1;
        for(int i = 1; i <= M ; i++){
            if(s[i][j] == '#' && used[i]){
                prod *= ansA[i];
            }
        }
        ansB[j] = prod;
    }
    ll X = 1;
    for(int i =1 ; i <= n ; i++) X *= a[i];
    for(int i = 1; i <= M ; i++){
        if(used[i]) continue;
        ll lc = 1;
        for(int j = 1; j <=M ; j++){
            if(s[i][j] == '.'){
                lc = lcm(lc,ansB[j])    ;
            }
        }
        ansA[i] = X/lc;
    }
    vector<ll> tempA, tempB;
    tempA = ansA;
    tempB = ansB;
    sort(tempA.begin()+1, tempA.end());
    sort(tempB.begin()+1, tempB.end());
    bool ok = true;
    for(int i = 1; i <= M ; i++){
        if(all[i] != tempA[i] || all[i] != tempB[i]){
            ok = false;
            // cout << "A";
            break;
        }
    }
    if(!ok){
        cout << "No";
        return;
    }
    for(int i = 1; i <= M && ok; i++)
        for(int j = 1; j <= M; j++)
            if((gcd(ansA[i], ansB[j]) == 1) != (s[i][j] == '.')){ ok = false; break; }
    if(!ok){ cout << "No"; return; }
    cout << "Yes" << endl;
    for(int i = 1 ; i <= M ; i++){
        cout << ansA[i] << " ";
    }
    cout << endl;
    for(int i = 1; i <= M ; i++){
        cout << ansB[i] << " ";
    }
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
