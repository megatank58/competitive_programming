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
    int n;
    cin>>n;

    vi u(n);
    vin(u);

    if(n==1) cout<<0<<'\n';
    else {
        int m=u[n-1]-u[0];
        for(int i=0;i<n-1;i++)
            m=max(m,u[i]-u[i+1]);
        
        m=max(m,*max_element(all(u))-u[0]);
        m=max(m,u[n-1]-*min_element(all(u)));
        cout<<m<<'\n';
    }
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
