#include <bits/stdc++.h>
using namespace std;

using ll  = long long;
using pr  = pair<ll, ll>;
using vll = vector<ll>;
using vi  = vector<int>;

#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define srt(x)  std::sort(all(x))

constexpr int INF32 = 1e9;
constexpr ll  INF64 = 1e18;
constexpr int MOD   = 1e9 + 7;

template <typename T>
void vin(vector<T>& v) {
    for (auto& x : v) cin >> x;
}

template <typename T>
void vout(const vector<T>& v) {
    for (int i = 0; i < (int)v.size(); i++) {
        cout << v[i] << (i + 1 == (int)v.size() ? "" : " ");
    }
    cout << '\n';
}

void solve() {
    ll x,n;
    cin>>x>>n;

    ll r=0;

    if(n%4==1)r=n*(n+3)/4-n*(n-1)/4;
    else if(n%4==3)r=(n-2)*(n+1)/4-(n+2)*(n+1)/4;
    else if(n%4==0)r=(n-3)*n/4-(n+1)*n/4+n;
    else if(n%4==2)r=(n-1)*(n+2)/4-(n-1)*(n-2)/4-n;

    if(x%2)cout<<x+r<<'\n';
    else cout<<x-r<<'\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t=1;
    cin>>t;
    while(t--) {
        solve();
    }
    return 0;
}
